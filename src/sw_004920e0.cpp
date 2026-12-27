// 0x004920e0 OPEN flags=/O2 size=72
// OPEN: DIFFERENT size differs: the object's function "?fn_004920e0@@YGXH@Z" is 64 bytes, declared 72; DISTANCE order=20 size=8 slots=0 regs_local=1 regs_eval=1 bytes=45
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[64]; };
struct S2 { int unk0; int unk4; int f8; };
int fn_005277d6(S1 *);
S2 *fn_00527a16(void);
extern "C" __declspec(dllimport) int __stdcall GetModuleFileNameA(int, S1 *, int);

void __stdcall fn_004920e0(int p1)
{
    int v0;
    S1 loc260;

    if (!GetModuleFileNameA(fn_00527a16()->f8, &loc260, 0x104)) {
        v0 = 0;
    } else {
        fn_005277d6(&loc260);
        v0 = 1;
    }
}
