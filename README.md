# gems-decomp

Decompiled C from the GameCube version of **Sonic Gems Collection** (2005), covering the code that runs **Sonic the Fighters** (Sega Model 2, 1996) on the console.

The collection doesn't port the arcade game. It runs the arcade's Intel i960 program in an interpreter. To keep that fast enough, Sega rewrote two parts in native PowerPC C:

- **`FN/`**: 94 of the game's hottest i960 functions (body animation, collision, the sway chains, effects, `set_obj`), translated to C one function at a time. The interpreter jumps to them through traps patched into the i960 program.
- **`SHARC/`**: the Model 2 geometry coprocessor (the "TGP", an Analog Devices SHARC DSP on the arcade board) rewritten in C: one handler per coprocessor command, 136 in all, under Sega's own `Fn_*` names, plus 52 helper functions in `SHARC/helpers/`.

Every file is Ghidra's decompiler output for one function, renamed and lightly annotated. Nothing here is hand-cleaned, and nothing builds: it's a reference for reading what each function does, next to the arcade original.

## Layout

| path | what |
|---|---|
| `FN/<i960 name>_<gc address>.c` | one translated i960 function, named after its arcade original |
| `FN/INDEX.md` | each function's trap number, GameCube address, i960 address and length |
| `SHARC/<opcode>_<name>.c` | one coprocessor command handler (`-` where the table has no name) |
| `SHARC/helpers/FUN_<address>.c` | the functions those handlers call |
| `SHARC/INDEX.md` | each command's argument count, reply size and handler address |
| `AUDIT.md` | the lizard complexity report |

### Reading `FN/`

The translated functions still work on the emulated i960's state, not on C variables:

- `r0`-`r15` and `g0`-`g15` are the i960 register file (`i960_cpu()` returns it).
- `i960_ld*` / `i960_st*` are loads and stores through the emulator's bus page table. `ram_rd*` / `ram_wr*` go straight to main RAM (byte-swapped, since the i960 is little-endian and the GameCube big-endian).
- `cop_write` / `cop_read` are the coprocessor FIFOs, which go to the `SHARC/` handlers.
- A function entered from a trap is called with 1 and ends with `i960_ret()`, which pops the i960 call frame. A call from one native function to another passes 0.

### Reading `SHARC/`

- `cop_in_float` / `cop_in_word` pop the command's arguments off the input FIFO.
- `cop_out_float` / `cop_out_word` / `cop_out_u16` push its reply.
- `bram_rd*` / `bram_wr*` read and write the coprocessor's buffer RAM (byte-swapped).

31 of the handlers are empty. They are commands Sonic the Fighters never sends. The maths is Sega's reading of what each command means, not a copy of the DSP firmware, so it is not bit-exact with the arcade:

- square root, `atan2` and `asin` use different methods;
- angles are rounded differently;
- the spline uses fused multiply-adds (the GameCube's paired-single unit);
- the projectile push-out is half the arcade's (`1 - d/(R+r)`, where the DSP computes `1 - 2d/(R+r)`).

## How the functions were found and extracted

The work was done in Ghidra, with the GameCube Loader extension, on the collection's Sonic the Fighters executable (`stf.elf`), scripted over a GhidraMCP HTTP bridge. The arcade side came from an IDA database and the symbol table of the [Sonic the Fighters decompilation](https://github.com/biggestsonicfan/stfdecomp)'s i960 object file (`rom_code1.out`, b.out format).

### The translated i960 functions (`FN/`)

1. **The trap table.** At load time the collection patches the i960 program at 640 places. The patch list is a table at `0x8013F6A8`, in 12-byte records: the i960 address, a flags word and the trap number × 4. It uses 158 trap numbers. Most cover wait loops, menu flow and sound. Traps `0x65`-`0x93` replace a whole i960 function: each record's address is the entry point of a function in the arcade symbol table (`calc_unit_mat`, `get_frame_dat`, `osage_dsp`...).
2. **Trap to native function.** The trap dispatcher (`0x80035ED8`) is one large `switch` on the trap number. Decompiling it gave the native function each of the 47 cases `0x65`-`0x93` calls.
3. **The rest of each call tree.** These 47 functions call another 47 native functions, which are translations of the i960 functions the originals call. To name them, each native function's sequence of calls was lined up against its i960 original's in IDA, and checked by callee counts and constants. All but three have an i960 counterpart. The three (`rob_disp_rdn_loop`, `rob_disp_rdn_ps`, `rob_disp_mir_part`) are pieces of larger i960 functions with no entry point of their own, so `INDEX.md` shows `?` for their i960 address.
4. **The runtime helpers.** The emulator calls that recur in every function (register file, bus loads/stores, RAM, coprocessor FIFOs) were identified from their disassembly. They were then named, and given prototypes in Ghidra so the decompiler shows each call's address argument.
5. **Decompiling.** With all 94 functions and their helpers named, each was decompiled through the bridge, its line endings normalised, and written to its own file with a header comment giving both addresses.

### The coprocessor (`SHARC/`)

1. **The command table** is at `0x8013A68C`, 16 bytes an opcode: handler address, argument count (words), reply size (bytes), and a pointer to the command's name string. The names (`Fn_initialize`, `Fn_load_matrix`, `Fn_area_coli`...) are Sega's own, in the image.
2. **The handlers.** Each of the 136 was decompiled to `<opcode>_<name>.c`.
3. **The helpers.** Every unnamed function the handlers call was followed three levels deep, and each was decompiled into `helpers/`. The FIFO and buffer RAM accessors were named first, so the handlers read as "pop an argument, compute, push the reply".

### Audit

All 282 files were then run through [lizard](https://github.com/terryyin/lizard), a complexity analyser. The full report is in [`AUDIT.md`](AUDIT.md). In short:

| folder | functions | lines of code | avg CCN | max CCN | over CCN 15 or 80 lines |
|---|---:|---:|---:|---:|---:|
| `FN` | 94 | 15,309 | 18.0 | 114 | 53 |
| `SHARC` | 136 | 4,153 | 4.3 | 64 | 10 |
| `SHARC/helpers` | 52 | 2,800 | 7.9 | 97 | 10 |

The translated game code is where the bulk and complexity are: `calc_unit_mat` is 1,083 lines, and `coli_recalc_pos` has a cyclomatic complexity of 114. The coprocessor handlers are mostly short.

Every file parsed as a single function. Known rough edges in the decompiler output:

- 79 files carry Ghidra's `Removing unreachable block` warnings (246 in all), and one has `Type propagation algorithm not settling`.
- The 52 coprocessor helpers keep Ghidra's `FUN_<address>` names. 13 more functions are called but not included: 10 are called from `FN/` and 3 from `SHARC/`.
- Types are Ghidra's (`undefined4`, `param_1`...), not recovered structures.

## What isn't here

No game data, executables or ROMs: you need your own copy of Sonic Gems Collection to check any of this against. Sonic the Fighters and Sonic Gems Collection are © SEGA. This repository is for study and preservation and isn't affiliated with or endorsed by SEGA.
