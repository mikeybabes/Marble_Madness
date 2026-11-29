# Inside Marble Madness

**How a 1984 arcade game really works, explained from its own code.**

Marble Madness (Atari Games, 1984) packs a 3D-looking world, rolling-ball physics, two-player racing and a full FM soundtrack into two small processors and about half a megabyte of ROM. This project explains how, for anyone curious about how games of that era were built: students, hobbyists, people who played it in the arcade, and people who write games today.


---

## Start here: the papers

| Paper | What it covers |
| --- | --- |
| [Inside Marble Madness: How the 1984 Arcade Game Works](docs/inside-marble-madness.md) | The main 68010 program: how six courses are compressed into a few ROM chips, the isometric world, hiding the marble behind walls with mask sprites, rolling physics without a square root, the little scripting language that drives moving objects, scrolling with two players, animation by colour, and the quirks a faithful rebuild had to copy |
| [Inside Marble Madness: The Sound Program](docs/sound-program.md) | The 6502 sound board: two interrupts and two queues, table-driven commands, priority instead of mixing, the music format with its 41 instructions, 54 FM instruments and envelopes, the Aerial tune that waits for the player, and watchdogs on both sides of the link |

No programming knowledge is needed to follow the papers. Addresses in the text (such as `0x264AA` or `$92D5`) point at the exact spot in the program, so anyone with a disassembler can check every claim.

## Going deeper: read the real code

The disassembled program you can read: every routine has a name and a comment saying what it does, tables and variables are labelled, and data structures are laid out.

| | Main program (68010) | Main program (psydo C code) |Sound program (6502) |
1. This is not designed to be re-assembled / compiled, it is for educational purposes only, and should not be a way to circumvent copyright.
2. Please seeks permission from rights owner if you were to use any routines or source elements for commercial use.

## A suggested learning path

1. **Read the main paper** from the start. It builds up from the hardware to the clever parts.
2. **Pick one technique** that interests you, say the wall masks or the row decompressor, and find its routine in the disassembly by its address.
3. **Read the routine** with the paper open. The comments and names do most of the work; the paper explains the why.
4. **Try the sound paper** next. The 6502 program is small enough to read almost end to end, and it shows a complete, tidy design in about 26 KB.
5. **Compare with what you know.** The paper's section on home computers shows how the arcade's tricks map onto machines like the ones many of us grew up with.

## How the findings were checked

Every claim was tested against the original program running in [MAME](https://www.mamedev.org/). The game was rebuilt routine by routine and replayed against recordings of real play until the marble's position, the scroll, the enemies and the score matched frame by frame; every sound command was recorded from the real 6502 program; and where behaviour could not be explained from the code alone, MAME's debugger was stopped at the moment it happened. Names marked **(probable)** were worked out from how the code uses them rather than proven in play.

## Credits

- Research, rebuild and disassembly annotation: Michael.
- The SLAPSTIC protection-chip model and floor rasteriser used in the rebuild come from [marble-love](https://github.com/magno73/marble-love) by Marco Magnocavallo (MIT License).
- [MAME](https://www.mamedev.org/), for making the original hardware available to study.

*Marble Madness is a trademark of its respective owners. This is an independent historical and educational project, not affiliated with or endorsed by them. No ROM data, program code or artwork from the game is included.*
