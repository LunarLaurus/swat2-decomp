# Status

Keep this to one page.

## Count

Matched functions: 1, 16 bytes of at most 1,306,456 (0.00 percent).

| part | functions | bytes | MATCH in a header line | of these `check.py` passes | figures |
|---|---|---|---|---|---|
| All code below the run-time library (main line) | 9,761 | 1,306,456 | 1, 16 bytes (0.00 percent) | not recorded | contributor-claimed |
| The program's own code | 9,761 | 951,014 | 1, 16 bytes (0.00 percent) | not recorded | contributor-claimed |
| of the program's own code: inline functions and those that the compiler writes | 1 | 8 | 0, 0 bytes | not recorded | contributor-claimed |
| Microsoft's MFC library | 0 | 0 | 0, 0 bytes | not recorded | contributor-claimed |
| The compiler's run-time library | 10 | 916 | 0, 0 bytes | not recorded | contributor-claimed |
| Import thunks | 558 | 3,348 | 0, 0 bytes | not recorded | contributor-claimed |

The parts come from `tables/functions.csv`, written by `reddington-x86gate map`: the 10,074 functions that
Ghidra lists and 255 import thunks it does not. `tables/candidates.csv` holds 4,609 more that only pointers
or gaps suggest; they are not counted until something stronger confirms them. The C library and MFC are DLLs
(`MSVCRT.dll`, MFC by ordinal), so only their static start-up pieces are linked in: ten functions, from
`tables/rtl_symbols.csv`, which `tools/rtl_symbols.py` writes by comparing Visual C++ 5.0 SP3's `msvcrt.lib` (8) and
`mfcs42.lib` (2) with the program (`map --rtl tables/rtl_symbols.csv`). This is a floor: the tool names only a
function that matches at one place and is at least 8 bytes long. Only `SWAT.EXE` is counted. The game has five more
modules of its own (`TileEngine.dll`, `AUDIOMGR.DLL`, `MOVIEMGR.DLL`, `MPLAYMGR.DLL`, `BPATHING.DLL`), and `SHW32.DLL`
is MicroQuill's SmartHeap; `docs/MODULES.md` sorts all 25 files.

Count a function only when the Reddington x86 gate printed `SAME` for it, every call and global resolved
against the original and no byte masked.

- 10074 functions is Ghidra's count (`ghidra_functions.txt`). The main line leaves out the run-time library and
  the import thunks wherever the linker placed them.
- The one matched function, 0x004b7310, comes from earlier work by the maintainer. Its names (`S`, `v`,
  `fn_004b7310`) are placeholders. 67 more units of that work place fields with padding arrays; they wait for their
  structures to be recovered with fields at the proven offsets.

## Next

1. Name the rest of the run-time library by whole objects: a library object found at one address places all its
   functions, so the small and ambiguous ones are named too.
2. Count each of the game's own modules (`docs/MODULES.md`) with a table of its own beside `SWAT.EXE`, and the
   static MFC, C library and SmartHeap inside the four linker 5.00 DLLs apart from the game's code.
3. Match the program's functions, smallest first.
