# How Marble Madness Works — A Technical Guide to the 1984 Arcade Game

> **A plain-English tour of the original Atari 68010 game's engineering:** rolling physics, terrain and collisions, enemy navigation, sprite sorting, and data-driven obstacles.

This guide is for curious programmers, retro-game enthusiasts and anyone wondering *how Atari achieved the feel of Marble Madness in 1984*. You do **not** need to know C or 68000 assembly to follow it. When an equation matters, the text explains what it does in the game; examples use Python-like pseudocode where useful.

The focus is **how the original game works**, not how to build a look-alike physics engine. The aim is to help people study the code and, eventually, reconstruct its behaviour without distributing the original ROMs.

## Contents

1. [Orientation: what is in the game](#orientation-what-is-in-the-game)
2. [Marble movement and physics](#1-marble-movement-and-physics)
3. [Terrain, collision and falling](#2-terrain-collision-and-falling)
4. [Enemy intelligence and navigation](#3-enemy-intelligence-and-navigation)
5. [Sprite sorting: who appears in front](#4-sprite-sorting-who-appears-in-front)
6. [Animated obstacles and ROM timing tables](#5-animated-obstacles-and-rom-timing-tables)
7. [Reading the Ghidra output safely](#6-reading-the-ghidra-output-safely)
8. [A practical checklist for a faithful Python port](#7-a-practical-checklist-for-a-faithful-python-port)
9. [Source material, acknowledgements and scope](#8-source-material-acknowledgements-and-scope)

---

## Orientation: what is in the game

Marble Madness may look like a collection of drawn tiles and animated objects, but the underlying game is built from several compact, cooperating systems:

| System | Question it answers | Key idea |
| --- | --- | --- |
| **Controls and movement** | What happens when I move the trackball? | Input changes **velocity**, not position directly |
| **Terrain** | What is the ground height at this exact spot? | Compact height/terrain codes and **interpolation** |
| **Collisions** | Did I hit a wall, ledge, pipe or another object? | Separate tests for edges, floors and bounded **planes** |
| **Enemy behaviour** | Which marble should an enemy chase? | Small state machine and linked **waypoints** |
| **Sprite drawing order** | Which object should appear in front? | Sort compact **3D bounding boxes** |
| **Pop-up obstacles** | When do blocks rise, fall and repeat? | Small records controlled by **ROM timing tables** |

### Three useful terms

**ROM** holds the game's permanent code and design data: movement paths, timing patterns, constants and table entries. **RAM** holds changing state: current positions, velocities, timers and active objects. **A pointer** is just a stored address telling the program where another table or record begins.

**16.16 fixed point** is how the game represents many world positions and velocities. A signed 32-bit integer carries 16 bits for the whole part and 16 for the fraction. `0x10000` therefore means **one whole unit**; the game can calculate tiny movements without relying on floating-point hardware.

### Simplified update picture

```mermaid
flowchart TD
    A[Read trackball or AI steering] --> B[Modify X and Y velocity]
    B --> C[Apply gravity or slope influence]
    C --> D[Propose new world position]
    D --> E[Sample terrain and test contact]
    E --> F[Resolve walls, edges, floors and objects]
    F --> G[Update animation and sprite position]
    G --> H[Sort active sprites for drawing]
```

This is a **teaching overview**, not the literal call order for every mode. The collision chapter gives a more specific outline of its branch of the update.

### A note about the C examples

The surviving material studied here is **Motorola 68010 machine code**, represented in an annotated assembly listing and *reconstructed* by Ghidra as C-like pseudocode. It is **not the original Atari source written in C**. Names such as `floor_under_object`, `MM_MarbleRecord` and `best_link` are modern research annotations unless explicitly identified otherwise. Ghidra can also infer the wrong local type or calling convention; those cases are marked below.

---

## 1. Marble movement and physics

*Why the marble feels heavy, takes time to stop and accelerates down hills.*

### The story in one minute

When you roll the trackball, the game **adds to the marble's velocity** rather than directly changing its position. A sloping tile also adds velocity. Surfaces then modify speed, and the physics routine moves the marble, checks walls and collisions, and ensures the marble rests on (or falls toward) the terrain. That combination is what makes the control feel like a rolling ball rather than an eight-way joystick.

The game does this largely with **integer arithmetic**. Its X, Y, Z world positions and velocities are stored as signed 32-bit **16.16 fixed-point** numbers: the top 16 bits are the whole units, and the bottom 16 are fractional units.

```text
One whole world-position unit = 65536 raw units (0x10000)
Half a unit                 = 32768 raw units (0x8000)
Five units                  = 327680 raw units (0x50000)
```

This is a *number representation*, not a claim about frames per second or a complete physical unit system.

### Follow one ordinary marble update

The dispatch is in **`marble_state()` at `0x0253EC`**. In normal mode (`mode == 0`), the function follows this chain:

```mermaid
flowchart TD
    A[marble_state: normal mode] --> B[note_cell: current cell/state]
    B --> C[object_step: controls, gravity and speed limit]
    C --> D[physics_prefix: move, collide, land]
    D --> E[Refresh sprite position and rolling appearance]
```

Other modes (broken, reappearing, wobbling, carried by a slinky, and so on) take different branches. The chart represents **the ordinary mode-zero path**, not every game state.

### 1. The trackball pushes velocity, not position

**Start with:** `object_step()` at `0x017F66`, and `pick_trackball()` at `0x0180BE`.

The key lines in `object_step()` are:

```c
int push_x = (signed char)input_trackball_y * 0x160;
int push_y = -(signed char)input_trackball_x * 0x160;
velocity_x += push_x;
velocity_y += push_y;
```

The names `push_x` and `push_y` above are explanatory; the export calls them `iVar2` and `iVar3`. Notice the axis swap: **trackball Y contributes to world X**, while **trackball X contributes negatively to world Y**. That is a feature of the game's coordinate orientation, not necessarily an input error.

The multiplier `0x160` is **352**. A trackball displacement of 10 units produces a push of `10 × 352 = 3520` raw velocity units, equal to approximately `0.05371` in 16.16 units. This does **not** mean the marble immediately moves exactly that distance: old velocity, terrain, current mode and the speed limits also matter.

In one-player mode, `pick_trackball()` compares the two trackballs by `abs(dx) + abs(dy)` and takes the one that moved more during that update. Ties go to player 1. In two-player mode, each marble uses its own saved input values.

**Analogy:** You are giving a shopping trolley little pushes. Letting go stops the new pushes; it does not automatically erase the trolley's existing velocity.

### 2. Slopes are computed from the terrain, then become forces

**Read:** `terrain_sample()` at `0x01CABA`, `floor_under_object()` at `0x01CC62`, and `slope_pull()` at `0x025DF6`.

The game reads height information for nearby tile points. `floor_under_object()` selects differences between sampled heights to calculate `slope_pull_x` and `slope_pull_y`, and uses the marble's position within a cell to interpolate the floor height:

```text
floor_height = base_height × 65536
             + (slope_x × fraction_x + slope_y × fraction_y) × 8192
```

This is a readable restatement of the expression in `floor_under_object()`; the sampled heights and fractions are integer values in the game's internal units. The surface is effectively represented by **pieces of sloping terrain** rather than a single flat height for each tile.

Then `slope_pull()` alters horizontal velocity:

```python
# Normal slope sign (race_number != 4)
velocity_x -= slope_x * 2048
velocity_y -= slope_y * 2048
```

Here `2048` is `0x800`, or **1/32** in 16.16 units. If the X slope value is 4, one update adds `-8192` raw units to X velocity (`-0.125` in fixed-point units). Slopes with absolute magnitude **greater than 11** are multiplied by four first. The sign is reversed when `_race_number == 4` (the fifth race). These are direct observations from the exported routine, not a guess about the designer's intent.

**Analogy:** The trackball is the player's push; the hillside is another invisible push that keeps acting even when you aren't touching the trackball.

### 3. Speed limiting and surface resistance are different operations

**Read:** `object_drag()` at `0x026196`, `object_drag_apply()` at `0x0261BC`, and `vector_scale()` at `0x025E7C`.

Despite its name, `object_drag_apply()` does **not** just subtract a fixed amount from velocity. It first constructs a cheap approximate size of the X/Y velocity vector:

```text
approx_speed = larger(abs(vx), abs(vy)) + 3 × (smaller(abs(vx), abs(vy)) >> 3)
```

Here `>> 3` means an integer shift right by three bits — roughly dividing by eight and discarding the remainder. If the estimate exceeds a mode-dependent limit, the routine scales **both** velocity components together. `object_drag()` passes a limit of `0x40000` for mode zero and `0x50000` for other modes: nominally four or five 16.16 units in this internal speed representation. **Those are thresholds on the approximate speed metric**, not proof of an exact circular magnitude limit. The same function also updates the player's rolling accumulator using `drag_table`.

Separate from this, `physics_prefix()` can call `vector_scale()` after terrain contact. `vector_scale()` again estimates speed, looks up and interpolates between entries in the ROM **`drag_table` at `0x01EEF8`**, and uses the current `surface_mode` to determine how much of X and Y velocity remains. It even treats the two axes separately for one mode (`surface_mode == 3`).

This division of labour matters:

- **Speed cap:** stops enormous accumulated velocities while preserving travel direction approximately.
- **Terrain response:** changes how quickly velocity is retained or reduced depending on speed and surface category.

The examined decompilation supplies numeric surface modes, not reliable material names such as “ice” or “sand,” so this guide deliberately avoids inventing labels for them.

### 4. Falling uses acceleration and a terminal vertical speed

**In:** `object_step()` at `0x017F66` and the landing logic in `physics_prefix()` at `0x0121B8`.

When the game takes the airborne-gravity branch, it applies:

```python
velocity_z = max(velocity_z - 0x6000, -0x50000)
```

So each such update makes Z velocity `0x6000` more negative, but no more negative than `-0x50000` — **0.375 and -5.0 respectively in 16.16 units**. The branch depends on the marble's mode and `airborne` state; gravity is *not* necessarily applied in precisely the same way in every state.

`physics_prefix()` integrates the position by adding the current velocity:

```c
world_x += velocity_x;
world_y += velocity_y;
world_z += velocity_z;
```

It then checks collisions, finds the terrain under the new position and distinguishes **grounded** from **airborne** movement. When the marble lands, it sets the Z position to the computed floor height, clears vertical velocity, and calls `landing()` with an impact measure based on the vertical distance involved.

`landing()` at `0x025C74` updates the impact state; hard landings can lead to a wobble/dazed animation or a breakage state. The exact thresholds involve other state fields, so they are better studied from the actual routine than condensed into a single invented “damage formula.”

### 5. The collision stage is more than just bouncing

The main movement/collision dispatcher, `physics_prefix()`, includes:

```text
Save old X/Y/Z position
Sample floor and move to candidate position
Check nearby terrain edges and wall bounce
Check pipes and general object contact
For players: hazards, slinkies, pop-up blocks, pits, drops and zone lines
Re-evaluate floor height and resolve falling / landing
Recompute screen appearance and terrain response
```

This is a descriptive ordering of the calls in the exported function, not a literal replacement routine. `wall_bounce()` at `0x01B5C2` uses local edge information and can restore the start-of-update position when a collision is detected. `position_update()` at `0x01706C` applies extra velocity pushes near raised terrain edges. `plane_collide()` at `0x01CD00` is another specialised system for colliding with solid shapes represented by plane normals, bounds and reference points; see the **Terrain and collision** chapter below.

Notice that the physics pipeline **does not blindly accept the proposed new position**. Some contacts change velocity, reposition the marble, or transition its state to a fall/breakage sequence.

### 6. A small worked example — two forces on one axis

Suppose the marble begins a conceptual update with `velocity_x = 0` and `slope_pull_x = 4`, while a trackball displacement of `10` contributes to X. Ignoring the order and effect of speed limiting and terrain-specific scaling, the raw contributions are:

```text
Trackball push = 10 × 352      = +3,520
Slope pull     = -4 × 2,048   = -8,192
Net change                         -4,672 raw units
Net change in 16.16 units           -0.0712890625
```

**This is an illustration of the two terms, not a full emulation of a frame.** In the actual game, `object_step()` and `physics_prefix()` apply them at different points in the update, and surface response/collisions can modify the result.

### 7. What deserves further investigation?

The big-picture logic is well supported by the C export. Three details still need more work before we should claim byte-for-byte mathematical fidelity from this write-up alone:

1. **Terrain/sample geometry:** exactly how packed tile data selects the two triangles and local fractional coordinates, including edge cases.
2. **Surface categories:** which tile codes correspond to `surface_mode` 2, 3 and 4, and what the ROM drag-table values imply for each.
3. **Hard collision outcomes:** how edge collisions, landing impact and special state modes interact across adjacent updates.

Some source lines such as `object[1].screen_xy.y` or `object[3].screen_xy.x` are **Ghidra's misleading way of accessing fields in a longer marble record through an `MM_ObjectCore *`**. They must not be interpreted as actual C array indexing in Atari's original program.

### Short reference list

| ROM address | Function | Role |
| --- | --- | --- |
| `0x0253EC` | `marble_state` | Chooses the state-specific update path |
| `0x017F66` | `object_step` | Trackball input, airborne gravity, speed limiting |
| `0x0180BE` | `pick_trackball` | Selects a trackball in one-player mode |
| `0x0121B8` | `physics_prefix` | Integrates position; resolves contacts, ground and falling |
| `0x01CABA` | `terrain_sample` | Decodes packed nearby height information |
| `0x01CC62` | `floor_under_object` | Interpolates terrain height and slope components |
| `0x025DF6` | `slope_pull` | Adds slope acceleration to X/Y velocity |
| `0x026196` | `object_drag` | Selects a speed threshold |
| `0x0261BC` | `object_drag_apply` | Rescales velocity when threshold is exceeded |
| `0x025E7C` | `vector_scale` | Surface-category, speed-table velocity scaling |
| `0x01B5C2` | `wall_bounce` | Collision against terrain edge |
| `0x025C74` | `landing` | Impact and post-landing state |
| `0x01706C` | `position_update` | Pushes away from certain raised edges |
| `0x01CD00` | `plane_collide` | Special solid-shape plane collisions |
| `0x01C014` | `marble_stripe` | Rolling appearance follows direction and speed |

### The big lesson

Marble Madness gets an unusually physical feel from a handful of small, reusable integer-maths routines. A player's push, the terrain's push, and the velocity rules all influence the marble. The game's detailed terrain tables make those interactions feel varied even though the mathematical code is compact. You needn't know C to appreciate that design; understanding the *sequence* of operations gets you most of the way there.

---

## 2. Terrain, collision and falling

*The part of the engine that decides where the marble may actually travel.*

The first chapter described how the game *proposes* movement. This chapter explains how the course can accept, correct or reject that movement. A wall, a slope and a fall may look similar on screen, but they use different mathematical operations.

### The big picture

Marble Madness does not use one big generic collision routine. It separates **building the course's physical representation**, **sampling the local ground**, **reacting to edges and corners**, and **testing a few special solid objects**.

```text
WHEN THE RACE IS PREPARED
    build_collision()
      -> raster_primitive()   Draw height profiles into temporary work space
      -> classify_cell()      Reduce four corner heights to compact terrain codes
      -> collision_pack_row() Store packed codes in hidden video-memory columns

WHEN A MARBLE MOVES
    physics_prefix()
      -> save previous world position and propose next position
      -> sprite_pos_update() / terrain_sample()
      -> edge_heights()       Measure the local terrain discontinuities
      -> wall_bounce()        Reject a blocked horizontal movement
      -> pipe() / contact() / other object-specific tests
      -> floor_under_object() Compute the floor beneath the proposed position
      -> edges()              Decide whether an edge can start a fall
      -> landing()            Resolve an actual landing / impact
      -> position_update()    Add small edge-push velocity impulses
      -> vector_scale()       Apply surface-dependent resistance
      -> slope_pull()         Apply the hill's force to the grounded marble
```

This is a **guided outline** of the relevant calls, not a literal or complete translation. There are early exits and additional interactions, especially for live players.

### 1. Course construction: collide with a mathematical surface, not a painted tile

`build_collision()` at **`0x01A444`** runs as part of setting up the terrain. The code uses height-profile primitives, expands them into an intermediate grid, classifies each small cell according to its four corner heights, and stores the resulting codes in **hidden columns of the playfield's video RAM**. `collision_pack_row()` uses shifts and masks to pack compact, 10-bit fields instead of writing a straightforward C array of large records.

A crucial implementation detail: the C currently uses expressions such as `pMVar6 = &level_object_slots` during this work. That is **Ghidra's typing of a reused RAM address**, not evidence that the collision builder is actually spawning active moving scenery objects at that point. Do not translate this temporary workspace as the runtime `MM_LevelObjectRecord` array.

`raster_primitive()` at `0x01AD54` consumes eight-byte floor-height primitives, with the protected ROM bank selected by the surrounding setup logic. `classify_cell()` at `0x01AA38` recognises common flat and sloped arrangements of the four corners. The design avoids representing every floor point as a bulky separate polygon.

![Top of the Beginner Race: the collision map as stored (left) and the same heights drawn as solid blocks (right)](images/collision_map.png)

*The top of the Beginner Race as `build_collision()` rebuilds it, drawn from the height data alone. Left: one diamond per cell, coloured from low (blue) to high (yellow), special cells in red. Right: the same numbers drawn as solid blocks. More pictures, including how the marble is hidden behind walls, are in the companion paper [How the 1984 Arcade Game Works](how-the-arcade-game-works.md).*

#### Why this is clever

The same course data can support both the look of the landscape and its physical interpretation. Encoding compact height/terrain information also saves ROM and RAM on a mid-1980s arcade machine. The code trades a little decoding work for much smaller data structures.

### 2. Sampling terrain: what is directly under and around the marble?

`terrain_sample()` at **`0x01CABA`** reads nearby packed terrain codes, combines them with the per-row base heights (`row_base_heights` in work RAM), and resolves dynamic-cell overrides. It fills **16 signed height samples** at `0x401C28` (four sets of four corner heights), used by floor and edge calculations.

`floor_under_object()` at **`0x01CC62`** chooses one of two triangular halves of the current cell and derives the two local height differences:

```text
slope_x = difference between appropriate corner heights
slope_y = difference between appropriate corner heights

floor_z = base_corner_z * 65536
        + (slope_x * subcell_x + slope_y * subcell_y) * 8192
```

The hexadecimal equivalents are `0x10000` and `0x2000`. `subcell_x` and `subcell_y` are integer offsets within the eight-unit tile. This explains why the marble can roll continuously over angled surfaces without jumping between one flat height per tile.

**Important:** `floor_under_object(0)` can reuse height samples already prepared by `sprite_pos_update()`; a nonzero argument explicitly refreshes them. It is not correct to re-sample arbitrarily every time without respecting the original control flow when seeking frame-exact parity.

### 3. Walls: reflection **and** position restoration

`edge_heights()` at **`0x01C676`** compares surrounding terrain heights and derives raised sides, ledges and corner bits relative to the marble. `wall_bounce()` at **`0x01B5C2`** then checks whether the next movement crosses one of these features.

For a blocked horizontal component the code forces a velocity sign rather than multiplying the entire velocity vector by `-1`:

```python
# Conceptual examples, not copied Atari code
vx = +abs(vx)   # force movement away from one wall face
# or
vx = -abs(vx)   # force movement away from the opposite face
```

It also **restores the old position for that axis**. If X is blocked but Y is allowed, the Y position can survive, avoiding an unnatural complete stop against a diagonal/isometric boundary. The code sets an X/Y restoration flag and requests sound `0x34` when a correction occurs.

`position_update()` at **`0x01706C`** is a separate, softer mechanism: it applies small edge/corner pushes through the five-entry `edge_push_table` at `0x23D40`. Hard rejection and gentle repulsion are intentionally different behaviours.

`edges()` at **`0x0160F6`** further decides whether terrain-edge contact changes the object's airborne state; not every edge is simply a solid wall. Falling off the course and colliding with its raised sides are related but different events.

### 4. Special solid objects: seven lists of collision planes

`plane_collide()` at **`0x01CD00`** uses a separate, compact geometry system for special solid shapes, including some pipe/scenery interactions handled through `pipe()`.

At ROM **`0x24C5E`**, `solid_shape_planes` contains **seven 32-bit pointers** to variable-length lists. The original bytes validate **16 plane records total**, grouped by shape as follows:

| Shape index | First plane | Plane count |
|---:|---:|---:|
| 0 | `$24B5E` | 1 |
| 1 | `$24B6E` | 3 |
| 2 | `$24B9E` | 2 |
| 3 | `$24BBE` | 3 |
| 4 | `$24BEE` | 1 |
| 5 | `$24BFE` | 3 |
| 6 | `$24C2E` | 3 |

Each **16-byte plane** is structured as:

```text
+00  2 bytes  X normal, with an end-of-list flag encoded in its value
+02  2 bytes  Y normal
+04  2 bytes  Z normal
+06  6 bytes  Min/maximum signed bounding coordinates, X/Y/Z
+0C  3 bytes  A reference point, X/Y/Z
+0F  1 byte   Reserved / padding
```

A positive encoded first-normal value `> 0x800` signals the **last plane in a list**; subtracting `0x1000` gives the effective normal's X component. For example, a raw `0x1100` is the final plane marker with effective X normal `0x0100` (**256**), not a huge X-facing normal. The exact plane words can be decoded from the verified ROM table; the original research inventory is named `Special_Shape_Plane_Inventory.csv` (not required to understand this guide).

The routine checks whether the old or new marble coordinates lie in the plane's local bounding region, then evaluates the signed distance to that plane:

```text
side = normal_x * (x - point_x)
     + normal_y * (y - point_y)
     + normal_z * (z - point_z)
```

A sign change between the old and new positions indicates a crossing. Near-contact tolerances matter too. Depending on whether the marble was already close to the plane, the routine either **rejects and reverses the movement**, or **restores the old position and removes the velocity component pushing into the plane** — allowing movement along its surface. Under a severe falling-contact condition it can instead trigger a breakage or removal state. The returned nonzero result is therefore not simply a generic 'a collision occurred' Boolean in all use cases.

This is a particularly elegant piece of original geometry programming: the programmer gets sloping and multi-faced solid shapes without a modern triangle-mesh physics engine.

### 5. Slopes are forces, not collision corrections

`slope_pull()` at **`0x025DF6`** takes the gradient from `floor_under_object()` and modifies the marble's horizontal **velocity** each grounded update:

```python
# Conceptual expression for race_number != 4
vx -= slope_x * 0x800
vy -= slope_y * 0x800
```

For an absolute slope component greater than **11**, the corresponding slope is multiplied by **four** before the velocity change. Race index **4** reverses the sign of the acceleration. The result combines with trackball input and surface drag in the ordinary physics pipeline.

A useful separation to keep when translating to Python:

- The **slope** changes where the marble is pushed over time.
- The **wall** can undo an attempted position move and reflect an axis.
- A **plane** can remove only the velocity component penetrating an angled face.
- The **floor/landing** logic decides when the object contacts the ground and whether an impact changes its state.

Those are different physical effects. Replacing them with a single generic 'bounce' function would likely make a playable game, but not the same game.

### 6. What we can and cannot claim from this export

**Verified from the original ROM / code:** the seven pointer values, 16 concrete plane records, the 16-byte layout, the list-end encoding, gravity and slope constants, the contact tests, the use of packed terrain cells, and the relationship between the listed functions.

**Still requiring live parity tests or more careful tracing:** exact collision order in every special marble mode, per-frame effects of interleaved dynamic terrain and scroll events, exact physical scale of all the plane-normal values, and the Ghidra type confusion where shared scratch RAM or `MM_ObjectCore *` aliases are shown as normal C arrays. The explanatory pseudocode is intended to reveal the design, not to be used as a drop-in emulator.

### Practical translation checkpoints

When you resume the ROM-free Python work, a good test is to log the **same raw 16.16 values as the 68010** for a short controlled move: candidate X/Y/Z, four nearby height samples, selected triangle, slope X/Y, edge flags, pre/post bounce velocity, airborne state and landing state. A mismatch in height/triangle selection will affect later physics; debug those inputs *before* adjusting friction or bounce constants.

The original Pass 9 research package also contains a function-address list and decoded plane-record inventory. This guide itself is self-contained and does not require distributing ROM material.

---

## 3. Enemy intelligence and navigation

*How a few states and six-byte waypoint records make an opponent look purposeful.*

Enemies reuse the movement ideas we've already seen: they have positions and velocities, interact with the terrain, and turn gradually. The extra layer is decision-making: *where should an enemy try to go next?*

### The story in 30 seconds

The enemy doesn't need a huge artificial-intelligence program. It can **follow a route**, **choose a player to pursue**, **steer directly towards that player** when appropriate, or **find its way back to the route**. Five or six short functions, plus compact movement data stored in ROM, produce the overall behaviour.

If you only read one section, read **“The clever part: six-byte path nodes”** below.

### A visual guide

```mermaid
flowchart TD
    A[An enemy is active] --> B[Update chase / recovery timers]
    B --> C[Check current path node]
    C --> D[Choose eligible marble and movement mode]
    D --> E{Movement mode}
    E -->|0x21: direct chase| F[Aim at marble]
    E -->|0x20 or 0x22: route| G[Aim at current path node]
    E -->|0x23: regroup| H[Find nearest route node]
    H --> G
    E -->|0x24: knockback| I[Use knockback steering adjustment]
    F --> J[Adjust velocity gradually]
    G --> J
    I --> J
    J --> K[Apply shared drag / physics]
```

This diagram combines the main branches for teaching; it is not a literal one-to-one reproduction of the decompiled control flow. The `status == 2` branch in `enemy_update()` also has a special animation/screen-update path.

### 1. Appearing on the course

**Start here:** `spawn_enemies()` at ROM address **`0x015A12`**.

The game has a table named `enemy_spawns`, with six entries (one per race). Each entry leads to a list of eight-byte spawn records. A record supplies a **first visible row**, **last visible row**, **pointer to a movement path**, and **zone**. The game checks these records as the course scrolls into view. It also checks `spawned_already()` so it does not activate another enemy using the same starting path. The runtime maintains **two enemy slots** (`enemies_update()` loops twice).

On activation, the enemy gets its starting world position from the first path node, a terrain height, zero horizontal velocity, an active status, and initial mode **`0x20`**.

### 2. Choosing which player matters

**Read:** `choose_target()` at **`0x015E24`**, assisted by `p2_ahead()` at **`0x015FE6`**.

The enemy doesn't chase every marble indiscriminately. It considers marbles that are active, in the **same course zone**, not in the excluded airborne state, and in one of the accepted marble states (`mode` 0, 1 or 5 in the exported logic). In a two-player game, `p2_ahead()` helps choose the player who is further along, using the zone and an additional position comparison.

Then the routine estimates the target's distance using integer arithmetic. A suitable nearby target may trigger **direct pursuit** (`mode 0x21`); otherwise the enemy can use **path-guided pursuit** (`0x22`) or fall back to its ordinary path mode (`0x20`). The conditions also depend on zone, airborne state and the `chase_countdown` field. This is a **state machine**, not a single “move towards player” rule.

### 3. The enemy modes

| Value | What the examined routines do | Confidence |
| --- | --- | --- |
| `0x20` | Ordinary path progression; select link 0 when advancing nodes | High |
| `0x21` | Aim directly towards an eligible marble | High |
| `0x22` | Follow path links chosen according to closeness to the target | High |
| `0x23` | Regroup by finding the nearest route node | High |
| `0x24` | Knockback/recovery mode with a countdown and altered steering | High |

The labels above describe **observed behaviour**, not official names recovered from Atari's original source.

### 4. The clever part: six-byte path nodes

**Read:** `follow_link()` at **`0x0160AE`**, `next_node()` at **`0x01605C`**, and `best_link()` at **`0x015C46`**.

Each enemy route is arranged as **six-byte nodes**. From the way the code accesses them, the practical layout is:

```text
byte +0   X coordinate (signed)
byte +1   Y coordinate (signed)
byte +2   link 0: index of another node
byte +3   link 1: index of another node
byte +4   link 2: index of another node
byte +5   link 3: index of another node
```

So a path is **not just a sequence of coordinates**: every node has four choices for where the enemy can go next.

Here's essentially the whole `follow_link()` function in easier-to-read pseudocode:

```python
chosen_node_number = current_node.links[link_number]
current_node = first_node + (chosen_node_number * 6)
```

The multiplication by **6** is the giveaway: each node occupies six bytes in the ROM.

`next_node()` applies the rule:

- In ordinary route mode (`0x20`), use **link 0**.
- In path-pursuit mode (`0x22`), ask `best_link()` which of the **four links** heads closest to the target.
- In direct-pursuit mode (`0x21`), `next_node()` does not select a link in the examined branch; steering aims at the marble instead.

**Important distinction:** this is a **local, greedy waypoint choice**, not proof of a global shortest-path search such as A*. That makes it simpler and cheaper to calculate.

### 5. Clever mathematics without square roots

`best_link()` compares the positions of the four potential next nodes with the target. Instead of calculating the exact square-root distance between two points, it uses a weighted approximation based on the larger and smaller absolute coordinate differences:

```text
estimated_cost = 16 * larger_difference + 6 * smaller_difference
```

`nearest_node()` uses the same style of comparison to find the closest node when the enemy needs to regroup. This is a good example of how a small amount of integer arithmetic can replace relatively expensive operations.

There is a separate, differently scaled distance approximation inside `choose_target()` and `steer()`; the exact constants should not be mistaken for pixel distances without working through their fixed-point units.

### 6. Steering feels smooth because it changes velocity

**Read:** `steer()` at **`0x0182BA`**.

The routine checks `at_node()` first. Then, depending on the enemy's mode and the target's state, it aims either towards the **actual marble position** or towards the **current path node**.

The steering calculation works out a desired movement direction, then nudges the current X and Y velocities towards that direction rather than setting them instantly. In the ordinary steering branch, the change is derived from approximately **one thirty-second of the difference** between desired and current velocity (`>> 5` in the decompiled calculation). The routine also calls `object_drag()`. Knockback has its own adjustment, and airborne enemies are treated separately.

This gives the enemy a sense of momentum — very different from simply changing its position to follow the player every frame.

### 7. Regrouping instead of getting lost

**Read:** `enter_regroup()` at **`0x0160D4`**, `nearest_node()` at **`0x015D10`**.

When an enemy leaves a chase, the code can switch to regroup mode (`0x23`), find the nearest node on its original path, and set a suitable steering speed (`0x70000` in the exported code). Once `at_node()` detects that the enemy has reached that node, it changes back to normal path mode (`0x20`).

A small recovery state like this prevents the enemy from remaining permanently detached from the route when pursuit ends.

### 8. One enemy update, in plain English

**Read:** `enemy_update()` at **`0x0158F6`**, called by `enemies_update()` at **`0x0158CC`**.

1. If this enemy slot is inactive, do nothing.
2. Count down chase and knockback timers; regroup when their relevant expiry conditions are met.
3. For the special `status == 2` branch, update animation and screen/sprite information.
4. Otherwise, examine terrain, run steering (which can update target and path decisions), and use shared physics.

This is an **explanation of responsibilities**, not executable replacement code.

### Function map: where to look in Ghidra

| ROM address | Function | One-line description |
| --- | --- | --- |
| `0x0158CC` | `enemies_update` | Update the two enemy slots |
| `0x0158F6` | `enemy_update` | Timers, animation branch, steering and physics |
| `0x0159D8` | `spawned_already` | Check whether this path already has an active enemy |
| `0x015A12` | `spawn_enemies` | Create enemies as scroll rows enter view |
| `0x015C46` | `best_link` | Choose one of four links nearest the target |
| `0x015D10` | `nearest_node` | Find the closest node on the original path |
| `0x015DB6` | `at_node` | Decide whether a node has been reached |
| `0x015E24` | `choose_target` | Select an eligible player and chase mode |
| `0x015FE6` | `p2_ahead` | Compare two players' course progress |
| `0x01605C` | `next_node` | Select the next waypoint under the current mode |
| `0x0160AE` | `follow_link` | Convert a link index into a node address |
| `0x0160D4` | `enter_regroup` | Rejoin the path after leaving a chase |
| `0x0182BA` | `steer` | Convert pursuit decisions into smooth velocity |

Use **G** in Ghidra to jump directly to any address.

### Research cautions — what not to mistake for game logic

- This export still contains **decompiler artefacts**. For example, `enemy_update()` includes `anim()` and `screen_pos((MM_ObjectCore *)enemy,(char)pMVar1)` because the original 68010 uses a stack-argument pattern that Ghidra doesn't reconstruct cleanly. Those expressions are not necessarily the actual programmer's intended function prototypes.
- `spawn_enemies()` still includes several strange-looking expressions using `MM_ObjectCore` and offset-related fields. They come from Ghidra interpreting the wider enemy record through the smaller shared object structure.
- The names `direct chase`, `path pursuit`, and `regroup` are **research interpretations** substantiated by the control flow, not recovered original identifiers.

### The lesson

**An enemy can appear intelligent by combining simple decisions with carefully designed data:** a few possible states, a route graph stored in ROM, a cheap distance estimate and a steering routine that preserves momentum. That's the real elegance of this part of Marble Madness.



---

## 4. Sprite sorting: who appears in front

One of the trickiest illusions in an isometric game is deciding which moving object should cover another. **Screen Y alone is not sufficient**: two objects can overlap on screen while standing at different heights or occupying different parts of the course.

The routines `frame_to_sprites()`, `behind()`, `sprite_list_add()`, `sprite_list_resort()` and `build_sprites()` work with a compact sorting representation. This is **not** the final format of Atari hardware motion-object tiles; it is the bookkeeping used to decide the order of objects.

### Three linked pieces of memory

| Address | Research symbol | Contents |
| --- | --- | --- |
| `$01F0E2` (ROM) | `sprite_sort_record_ptrs` | 31 pointers, four bytes each |
| `$4001DC` (RAM) | `sprite_sort_records` | 31 records, **14 bytes** each |
| `$4003BC` (RAM) | `sprite_draw_order` | 31 one-byte indices; `0xFF` marks the end/unused entries |

Each 14-byte `MM_SpriteSortRecord` contains the **object type**, **object index**, and six signed 16-bit bounding-box values: minimum and maximum X, Y and Z. The ROM pointer table points to the RAM records at regular 14-byte intervals.

A compact description of `sprite_list_add()` is:

1. `frame_to_sprites()` determines the incoming object's bounding-box information.
2. `behind()` compares that box with objects already in the ordered list.
3. The routine finds an unused record in the fixed pool of 31.
4. It shifts the one-byte indices and inserts the new record's index at the correct drawing position.

The original C decompilation exposes this structure through expressions like `pcVar3 = pcVar3 + 0xe` (`0xE` is 14). Defining the record in Ghidra makes that much easier to read: *advance to the next sprite-sort record*.

**Why it matters:** Atari can order moving objects according to spatial relationships without storing bulky per-sprite geometry. Sorting the **indices**, rather than moving whole records around, also makes insertion economical.

**Ghidra pointers:** `sprite_list_add()` at `0x018E6C`, `sprite_list_resort()` at `0x01A7A8`, `behind()` at `0x01A80A`, `frame_to_sprites()` at `0x01B12A`, and `build_sprites()` at `0x026F3E`.

**Research warning:** the temporary record inside `sprite_list_add()` may still appear as adjacent local characters (such as `local_12`/`local_11`). The assembly reserves a complete 14-byte stack record; the two characters are not proof that the original programmer only created a two-byte object.

---

## 5. Animated obstacles and ROM timing tables

The Aerial Race's rising pop-up blocks are a textbook example of **data-driven animation**. A short piece of logic can control **36** obstacles, while ROM tables decide *where*, *when* and *how often* they appear.

### What activates them?

`popups_zone()` at `0x0186AC` checks **race index 3**, with an active marble in **zone 4 or 5**. It then prepares 36 RAM records. When no eligible marble remains in those zones, it resets the active set. `popups_update()` at `0x01844A` advances countdowns and animation; `popups_contact()` at `0x01881C` handles the obstacle's effect on the marble; and `popup_screen()` at `0x018972` projects its position on screen.

At RAM address `$401650`, each pop-up has a **16-byte record** containing an index, countdown, tile coordinates, height offset, current frame pointer and projected screen coordinates. A `countdown` of `-1` is used for an animation already in progress.

### The four possible timing patterns

The first **24 blocks** have fixed initial and repeat countdowns. The final **12 blocks** use one of four variations, selected together by `random_number(4)`:

| Choice | Initial delays for last 12 | Repeat delays for last 12 |
| --- | --- | --- |
| 0 | All 60 ticks | Groups of three alternating 40 and 60 |
| 1 | All 60 ticks | A different grouping of 40 and 60 |
| 2 | Staggered between 20 and 100 | All 100 ticks |
| 3 | Staggered between 20 and 80 | All 80 ticks |

At `$243E6`, the ROM contains four **initial-delay pointers**. At `$243F6`, it contains four **repeat-delay pointers**. Both are four-entry tables of 32-bit addresses; each target is a list of twelve signed 16-bit countdowns. One random choice therefore supplies a *matching pair* of patterns. The individual values are research data, not executable instructions.

### ROM map of the pop-up system

| Address | Research name | Data |
| --- | --- | --- |
| `$242C6` | `popup_initial_ticks_fixed` | 24 signed words |
| `$242F6` | `popup_repeat_ticks_fixed` | 24 signed words |
| `$24326` | `popup_timing_variations` | Four 48-byte records; 12 initial + 12 repeat delays each |
| `$243E6` | `popup_initial_variation_ptrs` | Four ROM pointers |
| `$243F6` | `popup_repeat_variation_ptrs` | Four ROM pointers |
| `$24406` / `$2442A` | `popup_cell_x_table` / `popup_cell_y_table` | 36 signed bytes apiece |
| `$2444E` | `popup_height_offset_table` | 36 signed words |
| `$21342` | `popup_rise_fall_frames` | Frame-pointer sequence ending with `-1` |

**The design lesson:** variation in timing and placement comes from changing data, not duplicating the movement code. It is the same architectural idea that makes the enemy paths so compact.

---

## 6. Reading the Ghidra output safely

A decompiler is useful precisely because it guesses intent, but those guesses sometimes need correction. Keep these cases in mind when studying or translating the reconstructed code:

- **Not an original C listing.** Even when Ghidra prints valid-looking C, the original executable remains the evidence. The names, fields, comments and prototypes are retrospective annotations.
- **A short shared object structure is not the entire marble.** Expressions such as `object[1].screen_xy.y` can be Ghidra reaching an offset in a larger `MM_MarbleRecord` through the wrong pointer type. They do not necessarily mean an array of objects.
- **RAM can be reused for different jobs.** Course building sometimes looks as though it touches `level_object_slots`; that can reflect scratch-memory reuse and a misapplied type, not a new scenery object being spawned.
- **Function arguments may be reconstructed incorrectly.** Stack reuse and 68010 calling conventions can produce odd expressions in `screen_pos()`, animation calls, or other routines. Avoid using a decompiler signature as the only proof of a calling convention.
- **ROM data sometimes resembles instructions.** For example, the four `terrain_half_masks` values at `$24176` can decode as plausible 68010 opcodes if the region is analysed as code. Type these regions only after verifying the bytes and their actual references.
- **Signed arithmetic matters.** A `>> 3` is approximately division by eight, but it includes truncation/rounding effects; the original CPU's integer widths, signedness and overflow behaviour matter for frame parity.

The safer rule is: **confirm ROM bytes and assembly, then assign names and types, then use the C view to explain behaviour.** Never assume an attractive pseudocode expression is the whole truth.

---

## 7. A practical checklist for a faithful Python port

If the goal is to reproduce the 1984 game's behaviour rather than just its appearance, the recommended order of verification is:

1. **Controls and fixed point.** Record raw signed trackball differences, the axis swap and `0x160` scaling, and full 16.16 positions/velocities before rounding to pixels.
2. **Terrain data.** Compare packed cell selection, the 16 sampled corner heights, the chosen triangular half and computed `floor_z` at the *same* world coordinate.
3. **Motion.** Compare trackball push, mode-dependent velocity caps, terrain response from `drag_table`, slope pull and airborne gravity in the *original order*.
4. **Contacts.** Compare old/candidate X/Y/Z, wall restoration flags, edge pushes, plane tests, landing events and airborne state. Never “fix” a mismatch by guessing a new friction value first.
5. **Enemies.** Compare chosen target, mode, current path-node index, selected link and X/Y velocity for a few controlled frames.
6. **Rendering order and effects.** Compare sprite-sort record order and the pop-up timing choice/countdowns once the physical movement is stable.

For detailed parity tests, log integer values at the same logical update boundaries in the Python build and a reference run of the arcade game. A mismatch in upstream terrain or control values will propagate into many later differences. Reproduce the original integer operations before changing constants to make the game *look* closer.

### Quick reference: the core maths

| Mechanism | Original value or method | Plain English |
| --- | --- | --- |
| Trackball push | `0x160` per signed input unit | Push the marble's horizontal velocity |
| Fixed-point scale | `0x10000` = 1 | Keep fractions in ordinary integers |
| Airborne gravity | `velocity_z -= 0x6000` | Accelerate downward |
| Downward speed limit | `-0x50000` | Cap vertical falling speed |
| Slope pull | `slope × 0x800` in most races | Incline adds velocity each grounded update |
| Speed estimate | `max(abs(x), abs(y)) + 3 * (min(abs(x), abs(y)) >> 3)` | Fast approximation, no square root |
| Surface drag | `drag_table` at `$1EEF8` | Adjust velocity retention by speed/surface mode |
| Enemy waypoint | 6 bytes per node | Two coordinates, four possible links |
| Special collision plane | 16 bytes per record | Normal, bounds and reference point |
| Sprite sort | 14 bytes per record | Type/index and 3D bounding box |

---

## 8. Source material, acknowledgements and scope

This document combines and edits three earlier research chapters — *How the Enemies Think*, *How the Marble Moves*, and *The Terrain and Collision System* — plus the later Ghidra table-annotation findings on sprite sorting and Aerial Race pop-ups.

**Research basis:** user-supplied `Marble_madness_68010_source.asm`; Ghidra exports `marble_68010.c` ; the original ROM bytes used solely for table verification; and the associated research inventories from annotation Passes 5, 7 and 9. Function addresses are ROM addresses from the annotated disassembly. For Ghidra, press **G** and enter the relevant address. Some descriptions and decompiler types may be refined by future tests.

**Acknowledgement:** *Marble Madness* and its original code, audiovisual design and intellectual property belong to their respective rights holders. This is independent historical/educational reverse-engineering documentation, not an official Atari source release. No commercial affiliation or endorsement is implied. Do not include proprietary ROM images, extracted game assets or original copyrighted source materials in a repository without appropriate rights.

The descriptions and illustrative pseudocode here are written for research and education; **they are not an exact replacement implementation**. The next step after documentation is to compare a ROM-free implementation against actual reference-game behaviour and refine any unresolved timing, terrain and collision details.

