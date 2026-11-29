# Inside Marble Madness

**How a 1984 arcade game really works, explained from its own code.**

Marble Madness (Atari Games, 1984) packs a 3D-looking world, rolling-ball physics, two-player racing and a full FM soundtrack into two small processors and about half a megabyte of ROM. This project explains how, for anyone curious about how games of that era were built: students, hobbyists, people who played it in the arcade, and people who write games today.

It has two parts:

- **Two papers** that explain the game's techniques in plain language, with pictures.
- **Annotations for disassemblers** (IDA and Ghidra) that turn the raw program into a named, commented listing, so you can read the real code with the papers beside you.

> **Learn, don't copy.** This repository contains no ROM data, no program code and no artwork from the game. The annotations are names, comments and data layouts only; they work on a copy of the ROMs you provide yourself. The aim is to help people understand and be inspired, not to redistribute Atari's work.

---

## Start here: the papers

| Paper | What it covers |
| --- | --- |
| [How the 1984 Arcade Game Works](docs/how-the-arcade-game-works.md) | The overview of the main 68010 program: the hardware, how six courses are compressed into a few ROM chips, the isometric world, hiding the marble behind walls with mask sprites, the object scripting language, scrolling with two players, animation by colour, and the quirks a faithful rebuild had to copy |
| [How Marble Madness Works: A Technical Guide](docs/inside-marble-madness.md) | A closer look at the engine: rolling physics step by step, terrain sampling, walls, collision planes and falling, how enemies choose targets and follow waypoint graphs, sprite sorting, the Aerial Race pop-up timing tables, and how to read Ghidra's output safely |
| [Inside Marble Madness: The Sound Program](docs/sound-program.md) | The 6502 sound board: two interrupts and two queues, table-driven commands, priority instead of mixing, the music format with its 41 instructions, 54 FM instruments and envelopes, the Aerial tune that waits for the player, and watchdogs on both sides of the link |

No programming knowledge is needed to follow the papers. Addresses in the text (such as `0x264AA` or `$92D5`) point at the exact spot in the program, so anyone with a disassembler can check every claim.

## Going deeper: read the real code

The annotations turn the disassembled program into something you can read: every routine has a name and a comment saying what it does, tables and variables are labelled, and data structures are laid out.

| | Main program (68010) | Sound program (6502) |
| --- | --- | --- |
| **IDA** | `ida/marble_68010_loader.py`, then `ida/marble_update.py` | `ida/marble_6502_loader.py`, then `ida/marble_6502_update.py` |
| **Ghidra** | `ghidra/MarbleMadness68010.py` | `ghidra/MarbleMadness6502.py` |
| **Plain list** | `ida/marble_symbols.md`: every name and description, readable without any tools | |

What you get:

- **Main program:** about 340 named routines across the game and Atari's System 1 BIOS, the BIOS service table, RAM variables and hardware registers, structure types for the marble and other objects, and function signatures.
- **Sound program:** every routine including the handlers reached through its jump tables, the 41 music instructions, 54 instruments, 196 tracks, the envelope scripts, and every per-voice RAM table.

### Using them

1. Get the MAME `marble` ROM set from a legitimate source. It is not included here.
2. **IDA:** copy the two loader scripts into IDA's `loaders` folder, open `marble.zip`, choose the main program or the sound program, let analysis finish, then run the matching update script with *File > Script file*.
3. **Ghidra:** import the program as described in `ghidra/README_ghidra.md`, then run the matching script from the Script Manager. Ghidra's decompiler then shows readable C-like code on your own machine, with real names, types and comments.

Full instructions are in `ida/README.txt` and `ghidra/README_ghidra.md`.

## A suggested learning path

1. **Read the overview paper** from the start. It builds up from the hardware to the clever parts.
2. **Then the technical guide**, which takes the physics, collisions and enemies a level deeper.
3. **Pick one technique** that interests you, say the wall masks or the row decompressor, and find its routine in the disassembly by its address.
4. **Read the routine** with the paper open. The comments and names do most of the work; the paper explains the why.
5. **Try the sound paper** next. The 6502 program is small enough to read almost end to end, and it shows a complete, tidy design in about 26 KB.
6. **Compare with what you know.** The overview paper's section on home computers shows how the arcade's tricks map onto machines like the ones many of us grew up with.

## How the findings were checked

Every claim was tested against the original program running in [MAME](https://www.mamedev.org/). The game was rebuilt routine by routine and replayed against recordings of real play until the marble's position, the scroll, the enemies and the score matched frame by frame; every sound command was recorded from the real 6502 program; and where behaviour could not be explained from the code alone, MAME's debugger was stopped at the moment it happened. Names marked **(probable)** were worked out from how the code uses them rather than proven in play.

## Credits

- Research, rebuild and disassembly annotation: Michael.
- The SLAPSTIC protection-chip model and floor rasteriser used in the rebuild come from [marble-love](https://github.com/magno73/marble-love) by Marco Magnocavallo (MIT License).
- [MAME](https://www.mamedev.org/), for making the original hardware available to study.

*Marble Madness is a trademark of its respective owners. This is an independent historical and educational project, not affiliated with or endorsed by them. No ROM data, program code or artwork from the game is included.*
