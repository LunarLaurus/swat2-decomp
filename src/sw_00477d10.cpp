// 0x00477d10 OPEN flags=/O2 size=41
// OPEN: DIFFERENT byte 36 (address 0x00477d34) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=1
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int f0; int unk4; int unk8; int unkc; int f10; int unk14[9]; };
extern "C" __declspec(dllimport) int __stdcall GetTextMetricsA(int, S2 *);

int fn_00477d10(S1 *p1)
{
    int v0;
    S2 loc56;

    GetTextMetricsA(p1->f8, &loc56);
    return (loc56.f0 + loc56.f10) * v0;
}
