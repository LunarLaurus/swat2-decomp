# The modules of SWAT 2

`SWAT.EXE` is one of 25 executable files in the game's folder, as one installed copy holds them (its `missing.txt`
notes one missing art file, `48PROPNE.V56`). This page sorts them by who wrote them, from what each file says about
itself: its linker version, its date stamp, its version resource, its import table, the names of other DLLs held in it
as text, and the library banners built into it. No file is committed here; the maintainer supplies them.

Code is the size of the code section. Only the game's own modules are to be matched.

## The game's own

Five of these carry the empty version block of Visual C++'s MFC application wizard. `BPATHING.DLL` has no version
resource; it counts as the game's from its date and linker, which match the other three 5.00 DLLs, and because only the
game's own `TileEngine.dll` and map editor import it. All six are dated from the end of June to the start of July 1998.

| File | Linker | Date | Code | Calls | Built in statically |
|---|---|---|---|---|---|
| `SWAT.EXE` | 5.10 | 1998-07-03 | 1,307,362 | `TileEngine.dll`, `AUDIOMGR`, `MOVIEMGR`, `MPLAYMGR`, `SHW32` | at least the C library's start-up code (ten functions named so far) and part of SmartHeap (it holds SmartHeap's notice); MFC 4.2 and the C library are DLLs |
| `TileEngine.dll` | 5.10 | 1998-07-01 | 129,573 | `Bpathing`, `MPLAYMGR`, `SHW32`, DirectDraw | as `SWAT.EXE`; 1,170 exports |
| `AUDIOMGR.DLL` | 5.00 | 1998-06-30 | 119,890 | Intel RDX (`dinoav`, `dmix`) | MFC, the C library and SmartHeap |
| `MOVIEMGR.DLL` | 5.00 | 1998-06-30 | 106,802 | | MFC, the C library and SmartHeap |
| `MPLAYMGR.DLL` | 5.00 | 1998-06-30 | 136,158 | DirectPlay; loads `SierraNW.dll` and `SNWValid.dll` by name | MFC, the C library and SmartHeap |
| `BPATHING.DLL` | 5.00 | 1998-06-30 | 62,011 | | the C library and SmartHeap |

`MapConstructor.exe` (linker 5.00, 1998-06-29, 81,722 bytes of code) is the game's map editor. It uses `TileEngine.dll`
and `Bpathing`; the game does not run it.

- Linker 5.10 is Visual C++ 5.0 with Service Pack 3, and both files' Rich headers name build 7303 (`SWAT.EXE` has 809
  objects of it, `TileEngine.dll` 252). Linker 5.00 is probably Visual C++ 5.0 before the service packs (from the
  version number, not checked). Those files have no Rich header, so the compiler build is not known; matching the
  libraries of Visual C++ 5.0 SP3 against them would show whether they are the same. The two groups probably need
  their own compiler profiles.
- "Built in statically" is read from the binary. The four 5.00 DLLs import neither `MFC42.DLL` nor `MSVCRT.dll`, but hold
  the C library's banner (`Microsoft Visual C++ Runtime Library`), and three hold MFC's window class names (`AfxWnd`, ...).
  All four hold SmartHeap's notice (`Copyright (C) 1991-1997 Compuware Corporation`). This code is library code, to be
  named by the libraries' objects as `SWAT.EXE`'s start-up code is (`tables/rtl_symbols.csv`), not matched as the game's.

## Third parties

| Files | Maker and product | Used by |
|---|---|---|
| `SHW32.DLL` | MicroQuill SmartHeap 4.00, a memory manager (Compuware) | `SWAT.EXE`, `TileEngine.dll` |
| `HA312W32.DLL` | MicroQuill HeapAgent 3.12, heap debugging | `SHW32.DLL` names it |
| `dmix.dll`, `DINOAV.DLL`, `DINO2D.DLL`, `RDXAM.DLL`, `RDXCOM.DLL`, `RDXMMX.DLL`, `RDXP5.DLL`, `RDXVID.AX`, `ActiveRDX.ocx` | Intel RDX 3.0.1.34 | `AUDIOMGR.DLL`, and each other |
| `IR50_32.DLL`, `IAC25_32.AX` | Intel Indeo video 5.06 and Indeo audio 2.05, codecs | nothing in the folder names them; which files use them is not established |
| `SIERRANW.DLL`, `SNWVALID.DLL` | Cendant Software, World Opponent Network 4.0.5 | `MPLAYMGR.DLL`, by name |
| `SIGRES.EXE`, `SIGVERIF.EXE` | Microsoft, signature checks for Windows | |
| `WINCTL32.DLL` | not stated (linker 3.10, 1996-05-20, no version resource) | nothing in the folder names it |

## For the counts

- Each of the game's own modules gets a table of its own and a line of its own on the progress page, and the game's
  total adds them up. Today only `SWAT.EXE` is counted.
- Library code inside a game module (MFC, the C library and SmartHeap in the four 5.00 DLLs) is counted apart from the game's
  code.
- Third-party DLLs are listed, not counted.

## What matching needs

| Need | For | Held by the maintainer |
|---|---|---|
| Visual C++ 5.0 SP3 (compiler build 7303, linker 5.10) with its libraries | `SWAT.EXE`, `TileEngine.dll` | yes |
| The compiler behind linker 5.00 | the four 5.00 DLLs | not established which; Visual C++ 5.0 before SP3 is not held |
| MFC 4.2 headers and libraries | all but `BPATHING.DLL` | yes, with Visual C++ 5.0 SP3 |
| SmartHeap 4.00's header and static library | `SWAT.EXE`, `TileEngine.dll`, the 5.00 DLLs | no |
| DirectX headers (DirectDraw, DirectPlay) | `TileEngine.dll`, `MPLAYMGR.DLL` | no |
| Intel RDX 3.0 headers | `AUDIOMGR.DLL` | no |
| The World Opponent Network's headers | `MPLAYMGR.DLL`, which loads its DLLs by name | no |

None of these is needed to match a function that calls none of them. A function that calls into one can be written
against declarations of our own, as for Windows, once the call is known.
