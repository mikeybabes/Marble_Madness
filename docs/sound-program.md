# Inside Marble Madness: The Sound Program

*By Michael · November 2026*

Marble Madness plays its music and sound effects on a separate computer: a 6502 processor with two sound chips and about 26 KB of program and data. The game's main 68010 never touches a note. It sends one-byte commands such as "marble landed" or "start the Aerial tune", and the 6502 does the rest.

This paper explains how that sound program works, from the program itself. It is a companion to [Inside Marble Madness: How the 1984 Arcade Game Works](how-the-arcade-game-works.md), which covers the game side and how the sound commands fit into play.

The design is small and tidy. Two interrupts split the work: one takes commands from the game, the other is the music's clock. A handful of tables decide what every command does, a little music language with notes and 41 instructions drives the songs, and 54 instrument definitions give the FM chip its sounds. Addresses in the text (such as `$92D5`) are locations in the sound program, so each claim can be checked against the ROMs.

## The hardware

The sound board pairs a 6502 with two very different sound chips. The Yamaha YM2151 is an FM synthesiser with eight voices, used for the music. The Atari POKEY has four simpler voices, used for the effects. Everything the 6502 needs sits in a 64 KB address space:

| Address | What is there |
| --- | --- |
| `$0000-$00FF` | Zero page: counters, flags and the pointers the program works through |
| `$0100-$0FFF` | RAM: the stack, the command and reply queues, and the state of every track and voice |
| `$1800-$1801` | YM2151: register select, then data (reading gives the busy flag and the timer flag) |
| `$1810` | The latch to the 68010: reading takes a command, writing leaves a reply |
| `$1820` | Inputs: whether the reply latch is still full, the test switch, the coin switches |
| `$1824-$1827` | Outputs: the start-button lamps and the coin counters |
| `$1870-$187F` | POKEY: frequency and control for each voice, and its master controls |
| `$8000-$E5A2` | The program, its tables, the music and the instruments |
| `$FFFA-$FFFF` | Where to go on a command (NMI), on reset, and on the music timer (IRQ) |

The only link with the game is the one-byte latch at `$1810`. When the 68010 writes a command there, the 6502 receives an interrupt; when the 6502 writes a reply, the game can read it from its side. A status bit on each side says whether the other has collected the last byte yet, so neither overwrites a byte the other has not seen.

The lamps and coin counters on this board are a sign of how Atari divided the work: the sound CPU has spare time between notes, so it also lights the start buttons and clicks the coin meters for the game.

## How it runs

The program is driven by two interrupts, and the main loop in between does very little.

![How the sound program runs: two interrupts, two queues, one main loop](images/sound_program_flow.png)

- **Commands come in on the NMI.** When the 68010 writes to the latch, the 6502 is interrupted at once. The NMI handler reads the byte and adds it to a 16-entry command queue. A few urgent commands are answered right there instead.
- **The music runs on the IRQ.** The YM2151 has a timer of its own, and the program sets it to interrupt at a steady rate. That interrupt is the music's clock: each tick, the sequencer advances half of the tracks, alternating between the two halves, and writes their notes and levels to the chips. The same tick also blinks the lamps and drives the coin counters.
- **The main loop connects them.** It takes commands from the queue and hands each to `dispatch_command`, and it passes replies from a second 16-entry queue back through the latch whenever the 68010 has collected the last one.

Because commands are only queued in the interrupt, a burst of them from the game, several sounds in the same frame, never interrupts the music mid-update. And because the music runs on the chip's own timer, its tempo does not depend on how busy the main loop is.

## Commands

Every command is a number from `$00` to `$67`, and what it does is decided entirely by tables, not by code written for each sound. `dispatch_command` looks the number up in `cmd_type` (`$9B3D`) to find its kind, and in `cmd_param` (`$9BA5`) for its argument, then jumps to that kind's handler:

| Type | Handler | What it does |
| --- | --- | --- |
| 0 | `cmd_set_threshold` | Set the volume threshold, which quietens the game in attract mode |
| 1 | `cmd_group_flag` | Set or clear one of eight group flags that running music can test |
| 2 | `cmd_special` | Stop everything, or set one of seven lamp patterns |
| 3 | `cmd_kill_sound` | Cut a sound's tracks at once (probable) |
| 4 | `cmd_stop_sound` | Stop the sound that a given start command plays |
| 5 | `cmd_voice_setting` | Set a per-voice value (probable) |
| 6 | `cmd_start_sound` | Start a sound |
| 7 | `reply_queue_put` | Send the parameter straight back as a reply |
| 8 | `cmd_fade_sound` | Fade a sound out |
| 9 | `cmd_release_sound` | Let a sound's voices die away (probable) |
| 11 | `cmd_type_11` | Unused in Marble Madness: no command has this type. It appears to start a sound with a setting taken from a table at `$9FFE` |
| 10, 12, 13 | `cmd_none` | Nothing |

The arrangement means a new sound for the game costs a few table entries. Starting the Aerial tune, stopping it and fading it are three commands pointing at the same sound with types 6, 4 and 8.

### Commands answered at once

A second table, `cmd_immediate` (`$9AD5`), marks the few commands the NMI handles on the spot instead of queueing: sending the status byte, starting a data download, and reporting the power-up self test. Most entries hold `$FF`, meaning "queue it", which is why that table looks like a long run of `$FF` in the ROM.

### The RTS trick

All four of the program's jump tables (command types, special commands, immediate commands and music opcodes) use the same 6502 idiom. Instead of an indirect `JMP`, the code pushes an address from the table onto the stack, high byte first, then executes `RTS`. The processor "returns" to that address plus one, so every table entry is stored as its handler's address minus 1.

It costs a few bytes per call, but needs no fixed pointer in RAM and works from any index. It also explains why disassemblers miss these handlers: nothing in the code jumps to them directly.

## Sounds, tracks and voices

A sound is a list of tracks, and each track plays on one voice. A short effect may be a single POKEY track; a tune is several YM2151 tracks, one for each part. Five tables describe them:

| Table | For each... | Holds |
| --- | --- | --- |
| `sound_first_track` (`$9C23`) | sound | its first track |
| `track_next` (`$9F55`) | track | the next track of the same sound (0 ends the list) |
| `track_voice` (`$9E03`) | track | its voice: 0-3 the POKEY, 4-11 the YM2151 |
| `track_priority` (`$9CB1`) | track | how important it is |
| `sound_no_retrigger` (`$9C6A`) | sound | whether a start command is ignored while it is already playing |

### Finding a track's music

When a track starts, a byte table at `$9EAC` gives the index of its music data, and that index selects one of 196 pointers. The program doubles the index to make an offset into a table of two-byte pointers, but a 6502 index register only reaches 256 bytes. So the table is stored in two halves, at `$9647` (tracks 0-127) and `$9747` (tracks 128-195), and the carry left over from the doubling picks the half. The pointer is copied into the track slot in RAM, and the sequencer reads the music through it from then on. The music data itself runs from `$A002` to `$E4D7`, with the last few pieces fitted in after the instruments.

### Priority instead of mixing

There is no mixing in software. Each voice keeps its tracks in a list sorted by priority (`voice_insert_by_priority`), and only the top one is heard. A new track of equal or higher priority goes to the top; one of equal priority replaces the old. A lower one waits underneath, still running silently, and is heard again when the tracks above it end.

This is why important sounds always cut through. A marble breaking outranks the rolling noise on the same voice, and when the break sound ends, the rolling sound is already in the right place to carry on. The game never has to ask how many voices are free.

### Quieter in attract mode

The volume threshold sets a minimum priority. A sound below it is muted rather than stopped. The game raises the threshold while the machine is waiting for coins and lowers it when play starts, so attract mode stays quiet without the game having to manage individual sounds.

### Groups

Eight one-byte group flags (`$0004-$000B`) are set and cleared by command type 1. Sounds belong to groups through `sound_group` (`$9D5A`), where `$FF` means none. Running music can test a flag from inside the music data, which is what makes the Aerial tune change on cue, described below.

## The music format

Each track is a stream of bytes that the sequencer (`sequencer_step`) reads one at a time. The value of each byte alone says what it is:

| Byte | Meaning |
| --- | --- |
| `$00-$7F` | A note to play |
| `$80-$A8` | One of 41 instructions |
| `$A9-$FF` | End of the track |

The split is cheap to test. When the sequencer doubles a byte to index the instruction table at `$9067`, the top bit falls off, so `$80` becomes entry 0 and `$A8` entry 40. Anything above `$A8` is caught first and ends the track.

### The instructions

The 41 instructions are the composer's controls: setting instruments, levels, pitch effects and timing, looping and branching. The ones identified with confidence so far:

| Opcode | Handler | What it does |
| --- | --- | --- |
| `$96` | `seq_op_96_group_test` | Group-flag test, the partner of `$97` (probable) |
| `$97` | `op_skip_if_group_flag` | Skip ahead in the music when the sound's group flag is set |
| `$9D` | `seq_op_9D_load_instrument` | Load one of the 54 YM2151 instruments into the voice |
| `$92-$95`, `$9A` | `seq_op_nop` | Nothing: five unused codes share one empty handler |

The others are named by their byte value (`seq_op_80` to `seq_op_A8`). Working out each one's meaning is the next step in documenting the format, and would make it possible to read the tunes as music.

Some music data looks like text in a disassembler. Two blocks at `$A918` and `$B18F` read as `S U V X Y` and similar, but they are pairs of a note value and the byte `$0A`: notes and their lengths.

### Instruments

The YM2151 makes each sound from four oscillators (operators) that modulate one another in one of eight arrangements (algorithms). Each voice therefore needs a few dozen settings before it can play a note. The program keeps 54 ready-made sets, each exactly 42 bytes, packed back to back from `$D8D8` to `$E1B3`. A table of 56 pointers at `$D868` lists them, and music instruction `$9D` copies one into a voice.

Two more tables serve the FM chip. `ym_carrier_mask` (`$9556`) records, for each of the eight algorithms, which operators are heard directly, so that a voice's volume can be changed by adjusting only those. `ym_keycode_table` (`$9925`) turns a note into the chip's key code, which skips every fourth value, so notes cannot simply be written as they are. Both are named from how the code uses them (probable).

The POKEY voices need far less: a frequency and a control byte each, written through the same voice routines.

### Envelopes

A note's loudness can change while it plays, under the control of a short envelope script. Music instruction `$86` picks one of ten volume envelopes for the voice. Each script is a list of steps: a count of ticks and the change to apply. Every tick the voice counts down (`env_count`); when the count runs out, the next step begins (`env_pos` keeps the place). Three zero bytes mean "no envelope", and the shared empty script at `$97FB` is entry 0 of the table.

Instruction `$87` does the same with a second set of ten scripts, whose steps are small rises and falls in turn, which suggests vibrato or a pitch bend (probable). The envelope scripts are packed in among the last tracks at the top of the ROM, and a track that uses them begins by choosing them.

## Music that waits for the player

The Aerial Race tune loops until the marble reaches a certain point in the course, then moves on to new music, and it does so on the beat rather than mid-phrase. The game does not time this at all. It only raises a flag, and the music data decides when to act on it.

1. The marble crosses a zone line, and the game sends command `$12`. Its type is 1, so it sets group flag 1.
2. The Aerial tune keeps looping. At the loop point its data contains instruction `$97`, which tests the group flag of the sound it belongs to.
3. While the flag is clear, the instruction does nothing and the loop repeats, every 97 frames (about 1.6 seconds).
4. Once the flag is set, the instruction skips ahead past the loop, and the tune carries on into its next part.
5. Command `$13` clears the flag again, ready for the next race.

The effect is that the music responds to play while staying musical: the composer chose the loop point, so the change always lands where it should. It also costs the game almost nothing, a single command at the right moment. Instruction `$96` appears to be a related test of the same flags (probable).

This branch was the last missing piece when rebuilding the game's soundtrack. It was found by stopping the 6502 in MAME's debugger at the moment the new tune began, and seeing which instruction had made the jump.

## Start-up, self test and watchdogs

At power-up the 6502 checks its own hardware before playing anything. It tests zero page byte by byte, then each RAM page with a pattern and its inverse, and adds up each of the two 16 KB program ROMs, which should come to `$FF`. Every failure sets a bit in `self_test_bits` (`$02`), and the 68010 can ask for the result with an immediate command, so the game's own self-test screen can report a bad sound board.

The link between the two processors is watched from both ends, which is unusual for a sound board of the time:

- **The game watches the 6502.** Every 8 frames the 68010 sends a ping, a command whose type simply echoes its parameter back as a reply. If 9 pings in a row go unanswered, the game assumes the sound CPU has crashed and resets it.
- **The 6502 watches itself.** The main loop counts up a 16-bit `watchdog_count`, and every music tick resets it. If ticks stop arriving, perhaps because the YM2151's timer was lost, the count runs out and the main loop restarts the timer.

The effect is that a glitch on the sound side heals itself within a second or so, instead of leaving an arcade cabinet silent until someone switches it off and on.

## Odd corners

- **The POKEY is never named.** There is no instruction anywhere that writes to the POKEY's address directly. A small table, `chip_base_lo` / `chip_base_hi` at `$955E`, holds each chip's base address (POKEY `$1870`, YM2151 `$1800`), and the voice code writes through a zero-page pointer, `chip_ptr`, loaded from it. The same routines can drive either chip, and it is why a search for `$1870` in a disassembly finds nothing.
- **A fifth of the ROM is empty.** The program ends at `$E5A2`. From there to the interrupt vectors at the top, 6,739 bytes are zero: about 6.6 KB of the 32 KB never used.
- **Runs of `$FF` are real data.** Two long stretches of `$FF` sit inside `cmd_immediate` and `sound_group`, where `$FF` means "queue this command" and "no group". They look like filler but must stay as table contents.
- **Two halves per tick.** On each music tick the interrupt updates only half of the tracks, alternating between them. Every track is serviced at half the tick rate, and the work per interrupt stays small and even.
- **Lamps through the sound CPU.** The cabinet's start-button lamps are set by the game through sound commands `$61` to `$67`, which the 6502 turns into seven lamp patterns, some of them blinking on its own timer.

## How this was worked out

The sound program was studied alongside a rebuild of the whole game, and every finding was checked against the real code running in MAME:

1. **Recordings.** Each of the game's 71 sound commands was played on the original 6502 program in MAME and recorded, which showed what every command does and how its loops, fades and branches behave in time.
2. **Disassembly.** The program was disassembled in IDA. Names, comments and table layouts were added in passes, including the four RTS jump tables, the instrument records, and the conversion of raw addresses into named tables and pointers.
3. **The debugger.** Where behaviour could not be explained from the code alone, MAME's debugger was stopped at the moment it happened. That is how the Aerial branch was found.

Names marked "(probable)" were worked out from how the code uses them rather than proven in play. The meanings of most music instructions and the exact layout of the 42-byte instruments are still open. Command type 11 was checked against MAME's description of the board: it is not speech (Marble Madness has no speech chip, and the program never touches the speech interface at `$1000`), and no command uses it, so it is most likely left over from a sound driver Atari shared between its System 1 games.

The annotations (names, comments and structure layouts, no ROM data) are published as IDA and Ghidra scripts that work on your own copy of the ROM set.

## Sources

- The Marble Madness arcade ROM set (MAME set `marble`); sound program ROMs 136033.421 and 136033.422.
- [MAME](https://www.mamedev.org/), used to run, record and debug the original.
- [Inside Marble Madness: How the 1984 Arcade Game Works](how-the-arcade-game-works.md), the companion paper on the game program.
