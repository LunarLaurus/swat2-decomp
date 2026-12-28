# Reddington gaps

Gate: Reddington 0.92.0, `reddington-x86gate` from the kit `cloud-sw-ms-vc-5.0-sp3-r.tar.xz`. Lines quoted from a patched
gate are marked. Every score in this repository comes from the kit's gate.

## 0x0043f5c0: a member call does not resolve when the class also carries an address

- Gate line: `DIFFERENT 4 masked bytes exceed the limit of 0; the first masked is the fixup at address 0x0043f5ec to "?fn_00527890@fn_0043f5c0@@QAEXXZ", which the symbol map does not hold; DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0`
- Measured with the name's entry taken out of `.reddington/symbols.toml`.
- Cause: `--symbols-from-names` leaves a name that spells two addresses unresolved, although in `?fn_A@fn_B@@` the
  second is only the scope.
- Patch: reddington/patches/0001-resolve-member-names.patch. Patched gate: `SAME 70 bytes at 0x0043f5c0 (resolved 6, masked 0); resolved 1 self-segment references; 58 data-table bytes checked`
- Meanwhile: the name is in `.reddington/symbols.toml`.

## 0x00408e80: a virtual table's address cannot come from a name

- Gate line: `DIFFERENT 4 masked bytes exceed the limit of 0; the first masked is the fixup at address 0x00408eba to "??_7vt_00542028@@6B@", which the symbol map does not hold; DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0`
- Measured with the class renamed to `vt_00542028`.
- Cause: the MSVC name rule strips `??_7` and then finds no `fn_` or `g_` token.
- Patch: reddington/patches/0002-resolve-vtable-names.patch (a class `vt_XXXXXXXX` with one table). Patched gate: `SAME 80 bytes at 0x00408e80 (resolved 6, masked 0); resolved 1 self-segment references; 60 data-table bytes checked`
- Meanwhile: the table is in `.reddington/symbols.toml`.

## 0x005286f0: draft writes sources for unwind funclets

- Gate line (from `search`): `sw_005286f0 0x005286f0 8 DIFFERENT no equal spelling found; distance 27.0 to 8.8, 645 spellings`
- Cause: a funclet is emitted as part of its parent function, so no source of its own compiles to it. `draft` drafts
  them anyway and `search` spends hundreds of spellings on each. About 5,000 of the open functions begin this way.
- Patch: reddington/patches/0003-draft-skip-funclets.patch.
- Meanwhile: they are filtered out of the drafts before `search`. They count when the gate proves them with a parent.

## 0x004010e0: draft cannot read a function with an exception frame

- Line from `draft`'s refused.csv: `0x004010e0,244,segment FS`
- Cause: `draft` does not follow the Visual C++ exception frame. About 1,600 functions are refused this way, and each
  one matched would also prove its funclets.
- Patch: none yet.

## `rounds` has no reader for some constructors and destructors

- No gate line: these are shapes for which `rounds` wrote no candidate.
- `return new T;` where `T`'s inline constructor stores a virtual table (274 functions matched by hand-run templates),
  and destructors that store a table, free or delete members, destroy members and call the base destructor.
- Patch: none yet.

## 0x0040fe50: draft loses the object of an imported C++ member call

- Gate line, on the kit's own draft: `sw_0040fe50 0x0040fe50 96 DIFFERENT byte 35 (address 0x0040fe73) differs`
- Cause: `draft` reads a call through the import table to a decorated member as a free function, so the object in
  `ecx` is not in the source. About 1,000 open functions make such a call.
- Patch: reddington/patches/0004-draft-imported-member-calls.patch declares the class as imported and calls the member
  on the object. It reads public non-virtual members with basic, pointer and reference parameters only.
- With the patched draft, 9 of 389 first drafts were `SAME` through the kit's gate.

## A goto behind a switch or a loop stays a goto

- Gate line, on a kit-drafted open attempt: `DIFFERENT size differs: the object's function "?fn_0040e270@S1@@QAEHXZ" is 80 bytes, declared 84; DISTANCE order=3 size=4 slots=0 regs_local=0 regs_eval=0 bytes=50`
- Cause: a switch's `default` comes out of `draft` as a `goto` to the statement behind the switch, and no rewrite makes it a `break`.
- Patch: reddington/patches/0005-goto-to-break.patch adds the rewrite `goto-to-break` and runs it in the structuring passes.

## Two arms that differ in one value are not joined into a ternary

- Gate line, on the kit's draft: `DIFFERENT size differs: ... is 64 bytes, declared 54; ... DISTANCE order=14 size=10 slots=0 regs_local=0 regs_eval=0 bytes=12`
- With the two arms written as one call with `c ? a : b`: `SAME 54 bytes at 0x00516550 (resolved 4, masked 0)` (kit gate).
- Patch: reddington/patches/0007-arms-to-ternary.patch adds the rewrite `arms-to-ternary`.

## draft follows an exception frame (patch 0006)

- Before, from the kit's `draft`, refused.csv: `0x004010e0,244,segment FS`
- With reddington/patches/0006-draft-exception-frames.patch (patched build, used for drafting only), 907 of the 1,051
  functions refused for this reason are drafted. Through the kit's gate none of the drafts is `SAME` yet; 894 were kept as
  open attempts.
- Still open: the drafts hold no destructible object, so the compiler writes no frame for them.

## Base of the patches

The patches apply in order with `git am` on tag v0.98.0 (`go test ./internal/... ./cmd/...` passes). Upstream 0.95.0
already leaves `fs:[0]` out of a draft; patch 0006 adds the stores of the state and the stack bookkeeping around it.

## draft writes a new expression's calls one by one, so no exception frame comes out

- Gate line, on the calls written out: `0x00419c50 DIFFERENT size differs ... is 64 bytes, declared 98`
- With patch 0008 the kit gate prints `SAME 98 bytes at 0x00419c50 (resolved 6, masked 0)`.
- Patch: reddington/patches/0008-draft-new-expressions.patch (draft writes `new`, declares operator new and delete from
  the unwind funclet; csrc reads and writes `new`).

## A run of many functions scans the whole tree once per source (patch 0010)

`pick` and `regress` over several thousand sources looked for inline assembly in the whole working tree again for
every source, so the run time grew with the square of the source count. Patch 0010 scans the tree once per run and
still refuses the run when any source in it holds inline assembly. On 3000 candidate sources the patched gate
finished in 242 s; the unpatched build had not finished at 280 s. Both are patched builds, not the kit's gate.

## Imports by ordinal have no names (patch 0011)

The program imports all of `MFC42.DLL` by ordinal and calls it through `jmp [slot]` stubs, so a source that calls an MFC
method could not resolve. Patch 0011 adds `--ordinal-names` (a `.def` file or an XML export list) and resolves a C++
import to its slot or its stub. The kit's gate takes the same stubs as entries in `.reddington/symbols.toml`, and its
results are what is committed.

## A class from a header is not a type in a cast (patch 0012)

`search` refused drafts such as `((CWnd *)(x))->Method()`: the parser only knew a type the file itself declares or uses
in a declaration. Patch 0012 takes a name that a pointer is cast to as a type.

## A decompiler's plain C does not compile (patch 0013)

Upstream's `adopt` takes another project's decompiled C together with a header of its types. A decompiler's raw output
over this program has neither. Patch 0013 adds `decompiled`: it turns that output into candidate sources, takes callee
signatures from the matched sources and adds the casts the compiler's errors ask for. Its output is a candidate only,
and stays out of this repository. Since v0.98.0 `pick` takes its folders with `--pick-from`.

Two follow-ups. 0014: `decompiled --from` takes one folder, because upstream already declares `--from` as one string and
the command failed at start-up. 0015: functions with an exception frame were refused (875 of them in one run). Where
the frame belongs to local objects, they are now written as declarations, with `/GX`. Frames of constructors and
destructors of the program's own classes are still refused: they need the class layouts.

0016: the engine classes come from a library with no header, so most candidates that call it did not compile. The
imported C++ names now give their declarations. On the exception-frame functions the compiling candidates went from 10 to 20.

0017: `adopt` refused sources for want of a type the project already knows, and wrote engine calls no compiler takes.
It now reads the project headers, declares the class names it meets and declares engine calls from the import names.
Over the decompiled program: sources written went from 918 to 1106, open functions found from 419 to 505.

0018: `pick` wrote a first attempt only when a tenth of its bytes were right. Hard functions then start from nothing
every time. `--pick-least` sets the floor; the maintainer asked for 5 here.

0019: `draft` refused functions that call an engine member on their own object, or that push its arguments before an
earlier call. Refusals for this went from 96 to 20 and drafted functions from 1604 to 1668.

0020: `draft` refused every division by a constant as a long multiplication. It now reads `x / d` back from the
multiply and shift. Such refusals went from 21 to 2 and drafted functions from 1668 to 1685.

0021: DISTANCE counted a shifted `[esp+N]` offset as a wrong instruction, so one extra local made a near match rank far
away. Such offsets now count under slots only. Distances from a gate with this patch are not comparable with the kit gate.

0022: `draft` did not know the arguments of stubs that jump to imports, MFC among them. It now reads them from the
decorated name. It drafts the same number of functions, with fewer stack-slot refusals (76 to 65) and four more
saved-register ones.

0023: `draft` did not see the local that `push ecx` reserves under an exception frame and refused every use of it.
Such refusals went from 96 to 21 and drafted functions from 1633 to 1700.

Released gates disagree (no patch): for 0x00411d20 a source with a switch is `SAME` with an unpatched v0.98.0 build
(196 bytes, 13 self-segment references) and `DIFFERENT` with the kit's 0.92.0 gate (208 bytes against 196). The
project's gate is the kit's, so the function stays `OPEN`. A newer kit gate would take it.

Still not drafted after 0023, by first reason (functions with no source): address outside the frame 21, saved register
used 15 (`CString` passed by value is one shape), `FILD` 9, stack slot without a value 7, `STOSW` without its registers
6, computed jump 5, stack depth differs 5, write outside the frame 4.

## Code shared inside functions was not found (patches 0024, 0025)

`similar` compared whole functions only. Patches 0024 (`--runs`) and 0025 (`--graft`) come from the True Love
project's patch stack (its 0058 and 0059), applied unchanged. A grafted source that gates nearer can still have wrong
logic, for example a reversed loop, so read it against the original before keeping it.

## A missing symbol did not say which address to add (patch 0026)

The gate named the symbol the map lacked, not the address the target refers to there, so each one needed a second
disassembly. Matching families of near-identical functions hits this constantly. Patch 0026 appends
`(the target refers to 0x........ there)` to the masked-fixup reason for fixups in a function's code. It is a hint only:
the fixup stays masked until someone adds the symbol. Data-table and exception-table fixups do not yet say it.
