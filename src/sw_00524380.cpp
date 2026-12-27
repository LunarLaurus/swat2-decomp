// 0x00524380 OPEN flags=/O2 size=99
// OPEN: DIFFERENT size differs: the object's function "?fn_00524380@S1@@QAEPAU1@HHHH@Z" is 96 bytes, declared 99; DISTANCE order=8 size=3 slots=0 regs_local=0 regs_eval=2 bytes=65
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00442980(S2 *); S1 *fn_00524380(int, int, int, int); };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00541a94;
extern int g_00541d94;
extern int g_00542428;
S2 *fn_005272b0(int);

S1 *S1::fn_00524380(int p1, int p2, int p3, int p4)
{
    S2 *v0;

    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(int, int))g_00541a94)(0x19, p2);
    if (v0 = fn_005272b0(0x28)) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
    } else {
        v0 = 0;
    }
    v0->f1c = p1;
    v0->f4 = 0xc;
    v0->f24 = p3;
    this->fn_00442980(v0);
    return this;
}
