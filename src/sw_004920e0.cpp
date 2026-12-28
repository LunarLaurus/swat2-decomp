// 0x004920e0 OPEN flags=/O2 size=72
// OPEN: DIFFERENT size differs: the object's function "?fn_004920e0@@YGHH@Z" is 64 bytes, declared 72; DISTANCE order=7 size=8 slots=0 regs_local=2 regs_eval=4 bytes=42
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4[64]; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int f8; };
int fn_005277d6(S1 *);
S2 *fn_00527a16(void);
extern "C" __declspec(dllimport) int __stdcall GetModuleFileNameA(int, S1 *, int);

int __stdcall fn_004920e0(int p1)
{
    int v1;
    S1 loc260;

    if (GetModuleFileNameA(v1 = fn_00527a16()->f8, &loc260, 0x104)) {
        fn_005277d6(&loc260);
    }
    return v1;
}
