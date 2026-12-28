# Handover, 2026-12-28

Matching work is halted, at the maintainer's request, until the tooling catches up. A total match has **not** been
reached. This branch is ready for review. No pull request is open.

## Where it stands

| measure | value |
|---|---|
| Main line, header matches | 2,940 functions, 182,117 of 1,306,456 bytes (13.94 percent) |
| Program's own code, with proved inline and compiler-made functions | 4,006 functions, 192,463 of 951,014 bytes (20.24 percent) |
| Open, each with one kept attempt | 3,795 |

Last check, with a gate built from a clean v0.98.0 checkout plus `reddington/patches/`:

```
2940 functions: 2940 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 12013 resolved references, 0 masked
```

## Reproduce it

1. Supply `orig/SWAT.EXE`, the Visual C++ 5.0 SP3 toolset and, for the MFC sources, the MFC headers. Commit none
   of them.
2. In a Reddington checkout at `v0.98.0`: `git am` every file of `reddington/patches/` in order, then
   `go test ./...` and `go build ./cmd/reddington-x86gate`. The patches applied cleanly and the tests passed on
   2026-12-28. One patch warns about trailing white space.
3. Run that gate's `regress` with `--symbols .reddington/symbols.toml --symbols-from-names --include-dir include
   --max-masked 0` and the usual `--target`, `--functions` and compiler switches.

## What to review

- **Matches** are proved byte for byte. That does not make them good source: many came from `search` rewrites or
  from families of near-identical functions, and may read oddly. Names, types and layouts are guesses unless a
  comment says where they came from.
- **`OPEN` attempts are hints, not verified logic.** A nearer attempt can still do something other than the
  original, for example where a search rewrite changed meaning. Check the disassembly before building on one.
- **`STAND-IN` comments** mark padding and offset casts. 1,444 source files have at least one.
- **The patched gate is the accepted one** (`STATUS.md`). Released gates differ on 0x00411d20.
- The branch is large. Review `reddington/`, `tools/`, `docs/` and `.reddington/` first, then sample `src/`.

## What the last experiments showed

- True Love's `sweep`, with that project's local patch on v0.98.0, matched 3 of 150 of the closest open
  functions. A sweep of all open functions was stopped after about 1,300 with no new match.
- True Love's `cleanups` found nothing new: the routines it added in a trial were already counted through
  `tables/inline.csv`.
- `coddog` has no x86 support. `similar` and `twins` do that job here.
- The exe has no exports, symbols, debug data or RTTI.

## Ideas not yet tried

- About 30 MFC `CRuntimeClass` records give real class names and object sizes (for example `CRecruitInt`,
  0x13fc bytes). Their tables could assign methods to classes.
- `TileEngine.dll` imports carry 247 decorated names: full signatures for engine classes, useful for headers.
- True Love's other new commands and rewrites (`draft --learn`, `adopt --draft-unknown`,
  `search --add-symbols`) have not been tried on this project.
- Many functions compile with a second epilogue where the original shares one (0x004207a0, 0x0044b8e0,
  0x004514e0, 0x004b88e0). Compiler switches do not explain it. This is a source shape still to be found.
- The constructor family at 0x00416660 differs only in register choice.
