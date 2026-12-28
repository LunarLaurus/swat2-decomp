# Status

Keep this to one page.

Matching is paused since 2026-12-28. Start with `docs/HANDOVER.md`.

## Count

Matched functions: 2940, 182,117 bytes of at most 1,306,456 (13.94 percent)

| part | functions | bytes | MATCH in a header line, or inline and proved by the gate | of these `check.py` passes | figures |
|---|---|---|---|---|---|
| All code below the run-time library (main line) | 9,761 | 1,306,456 | 2,940, 182,117 bytes (13.94 percent) | not recorded | contributor-claimed |
| The program's own code | 9,761 | 951,014 | 4,006, 192,463 bytes (20.24 percent) | not recorded | contributor-claimed |
| of the program's own code: inline functions and those that the compiler writes | 1 | 8 | 1, 8 bytes (100.00 percent) | not recorded | contributor-claimed |
| Microsoft's MFC library | 0 | 0 | 0, 0 bytes | not recorded | contributor-claimed |
| The compiler's run-time library | 10 | 916 | 0, 0 bytes | not recorded | contributor-claimed |
| Import thunks | 558 | 3,348 | 0, 0 bytes | not recorded | contributor-claimed |

The parts come from `tables/functions.csv`, written by `reddington-x86gate map`: the 10,074 functions that
Ghidra lists and 255 import thunks it does not. `tables/candidates.csv` holds 4,609 more that only pointers
or gaps suggest; they are not counted until something stronger confirms them. The C library and MFC are DLLs
(`MSVCRT.dll`, MFC by ordinal), so only their static start-up pieces are linked in: ten functions, from
`tables/rtl_symbols.csv`, which `reddington-x86gate libmatch` writes by comparing Visual C++ 5.0 SP3's `msvcrt.lib` (8) and
`mfcs42.lib` (2) with the program: `reddington-x86gate libmatch --target orig/SWAT.EXE --table tables/functions.csv --write
tables/rtl_symbols.csv msvcrt.lib mfcs42.lib` (`map --rtl tables/rtl_symbols.csv` reads it). This is a floor: the tool names only a
function that matches at one place and is at least 8 bytes long. Run with `nafxcw.lib` (the static MFC library) it
finds only two tiny functions that fit by shape alone, so no static MFC is linked and no `tables/mfc_functions.csv`
is written; the two `mfcs42.lib` functions stay under the run-time library. Only `SWAT.EXE` is counted. The game has five more
modules of its own (`TileEngine.dll`, `AUDIOMGR.DLL`, `MOVIEMGR.DLL`, `MPLAYMGR.DLL`, `BPATHING.DLL`), and `SHW32.DLL`
is MicroQuill's SmartHeap; `docs/MODULES.md` sorts all 25 files.

`tables/inline.csv` (written by `reddington-x86gate regress --inline-csv`) lists the exception handlers and unwind
funclets the gate compared as part of a matched parent function, with no byte masked. The program's own code counts
them; the main line counts header lines only.

Count a function only when the Reddington x86 gate printed `SAME` for it, every call and global resolved
against the original and no byte masked.

- 10074 functions is Ghidra's count (`ghidra_functions.txt`). The main line leaves out the run-time library and
  the import thunks wherever the linker placed them.
- 528 (15,840 bytes) are scalar deleting destructors written by `reddington-x86gate seeds` (the `dtor` kind,
  Reddington v0.42.0): the destructor called on `this`, the object released when bit 0 of the argument is set, and
  `this` returned. Both calls are named by address, so the gate checks each one. `945 functions: 945 SAME, 0
  DIFFERENT, 0 refused, 0 compile failed, 1872 resolved references, 0 masked`.
- 45 (630 bytes) are wrappers that pass a function by its address, nearly all `atexit` of the static destructor that
  follows (Reddington v0.38.0). 0x0045cf10 (26 bytes) is written by hand from its instructions, with gotos.
  `412 functions: 412 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 803 resolved references, 0 masked`.
- 243 (6,536 bytes) are constructors of a derived class written by `reddington-x86gate seeds` (the `ctor` kind,
  Reddington v0.36.0): `this` kept in `esi`, the base constructor called, the fields set (the first is usually the
  table of virtual functions) and `this` returned. The base and every global are named by address, so the gate checks
  each one. `308 functions: 308 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 580 resolved references, 0 masked`.
- 58 (2,767 bytes) more constructors clear fields through a zeroed register or carry an argument in `ecx` before
  putting `this` back (Reddington v0.37.0). `366 functions: 366 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 713
  resolved references, 0 masked`.
- 5 (295 bytes) more constructors set their members in parameter order and their tables last, found by trying the
  orders of the parameter stores (Reddington v0.40.0). `417 functions: 417 SAME, 0 DIFFERENT, 0 refused, 0 compile
  failed, 816 resolved references, 0 masked`. 24 more constructors of these shapes still differ.
- 7 wrappers call a function that pops its own arguments, declared `__stdcall` (Reddington v0.34.1). `65 functions: 65
  SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 28 resolved references, 0 masked`.
- 0x004424a0 is a member-call wrapper with `this` in `ecx` (Reddington v0.34.0). `58 functions: 58 SAME, 0 DIFFERENT, 0
  refused, 0 compile failed, 21 resolved references, 0 masked`.
- 4 are wrappers written by `reddington-x86gate seeds` (the `call` kind, Reddington v0.33.0): 0x00404670, 0x0048fb20,
  0x0050cf80 and 0x005272b0. `57 functions: 57 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 19 resolved references,
  0 masked`.
- 6 are written by `reddington-x86gate seeds` from their instructions alone (a field getter, setters and stores of a
  constant; the members of `S` are named by their offsets): `53 functions: 53 SAME, 0 DIFFERENT, 0 refused, 0 compile
  failed, 13 resolved references, 0 masked`.
- The other 47 matched functions come from earlier work by the maintainer, its padding arrays replaced by the structures in
  `include/class_a.h` to `class_l.h`: a member at each offset the code uses, named by that offset (`field_f0`), and
  the gaps between them as `unknown_` arrays. Every struct, field and type name is a guess. Gate:
  `47 functions: 47 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 13 resolved references, 0 masked`.
- Held back from the same work: 19 that start where `tables/functions.csv` has no function (they are in
  `tables/candidates.csv`, found by a pointer or a call, and not counted until something stronger confirms them),
  0x0045cf10 (`DIFFERENT` from its second byte), and two empty stubs.

## Open attempts

One kept attempt per unmatched function, `// 0x... OPEN` in `src/`, with the gate's DISTANCE line in its `OPEN:`
comment. Replace one only with a strictly nearer one. `tools/function_list.py` does not list them, so `regress` does
not gate them and they are not counted.

## Next

1. Name the rest of the run-time library by whole objects: a library object found at one address places all its
   functions, so the small and ambiguous ones are named too.
2. Count each of the game's own modules (`docs/MODULES.md`) with a table of its own beside `SWAT.EXE`, and the
   static MFC, C library and SmartHeap inside the four linker 5.00 DLLs apart from the game's code.
3. Match the program's functions, smallest first.

Acceptance: from 2026-12-28 the gate that counts is this branch's patched gate (the patches are to be upstreamed).
The kit's 0.92.0 gate calls 0x00411d20 DIFFERENT (208 bytes against 196); the patched gate calls it SAME.
