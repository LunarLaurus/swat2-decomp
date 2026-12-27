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
- No function has been matched yet, so the switches are not known. `/O2` is the starting guess; SimAnt used `/O1`.

## Running the gate with the kit

The maintainer supplies the kit `cloud-sw-ms-vc-5.0-sp3-r`. It holds `SWAT.EXE`, `reddington-x86gate` (the gate for Linux x64)
and `ms-vc-5.0-sp3-r`, Anachron-R's recompilation of this compiler, which runs natively on Linux x64 with its toolset
beside it. Unpack it outside the repository, at `$KIT`, and copy the exe into `orig/`. Run the gate from the repository
root, on a writable tree. `--strict-paths` wants the pinned lists outside the tree, so copy them out first:

```sh
L=$(mktemp -d)
cp .reddington/functions.toml .reddington/symbols.toml "$L/"
"$KIT/reddington-x86gate" regress --target orig/SWAT.EXE \
  --functions "$L/functions.toml" --functions-sha256 "$(sha256sum "$L/functions.toml" | cut -d' ' -f1)" \
  --symbols "$L/symbols.toml" --symbols-sha256 "$(sha256sum "$L/symbols.toml" | cut -d' ' -f1)" --symbols-from-names \
  --compiler-dir "$KIT/ms-vc-5.0-sp3-r/toolset" --compiler-program "$KIT/ms-vc-5.0-sp3-r/bin/ms-vc-5.0-sp3-r" \
  --compiler msvc-5.0-sp3 --runner native --strict-paths --max-masked 0 --include-dir include
```

For one function, put `--function sw_XXXXXXXX` in place of `regress`. `--symbols` is needed for the functions that use
`___CxxFrameHandler`. The kit's `README.md` gives the setup and the measured result.
