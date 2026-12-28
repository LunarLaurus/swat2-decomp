# Toolchain

`SWAT.EXE` is matched with Reddington profile `msvc-5.0-sp3`, switches `/O2`:
Visual C++ 5.0 SP3 (cl 11.00.7022, c1xx and c2 11.00.7303).

How it was identified: not written yet. For a Microsoft-built exe, record:

- The linker version in the PE optional header (`MajorLinkerVersion.MinorLinkerVersion`).
- The Rich header, if there is one: each record is a product id, a build number and an object count. The
  compiler's build shows how many C and C++ objects it wrote. Reddington's profile lists the `@comp.id`
  values measured for this compiler, and the gate refuses an object whose stamp is not one of them. Visual
  C++ 5.0 writes no stamp, so its objects show as records with no product.
- The C run-time library: its version strings, and which library functions match the library that came with
  this compiler.
- Which functions first gave `SAME`, and with which switches. A guess stays marked as a guess.

Switches: `/O1` (small code) and `/O2` (fast code) give different bytes, as do `/Gy`, `/Oy-` and the calling
convention. Record the switches of each function in its header line. When a function will not match, try the
other optimisation level before anything else.

## Measured

- Linker 5.10 in the PE optional header.
- Rich header, as product id (build) and count: 2 (7303) 809, imports of Visual C++ 5.0 SP3's linker; 0 (0) 406,
  objects with no product record, which is what Visual C++ 5.0's compiler writes (it puts no `@comp.id` in an
  object); 6 (1668) 1, the resource converter 5.00.1668. SimAnt's `SIMANT.EXE` shows the same pattern and matches
  with `msvc-5.0-sp3`.
- Switches of the matched functions (2026-12-27), from their header lines: `/O2` 1425, `/O2 /GX` 636.
  `/GX` (C++ exception handling) is needed wherever the function has an exception frame.

## MFC headers

The program is linked to `MFC42.DLL`, so sources that use MFC classes include the Visual C++ 5.0 SP3 MFC headers
(`mfc/include`), which the maintainer supplies. Copy the toolset to a folder of your own outside the repository, put
the headers into its `INCLUDE` folder and pass that folder to the gate as `--compiler-dir`. Such a source defines
`_AFXDLL` before its includes and is built with `/MD`. Never commit the headers. `.reddington/symbols.toml` names the
MFC import stubs the program calls.
