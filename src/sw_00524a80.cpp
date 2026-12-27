// 0x00524a80 OPEN flags=/O2 size=114
// OPEN: DIFFERENT size differs: the object's function "?fn_00524a80@S1@@QAEPAU1@HH@Z" is 112 bytes, declared 114; DISTANCE order=3 size=2 slots=0 regs_local=4 regs_eval=0 bytes=75
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00442980(S2 *); S1 *fn_00524a80(int, int); int fn_00525000(void); };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00542428;
S2 *fn_005272b0(int);

S1 *S1::fn_00524a80(int p1, int p2)
{
    S2 *v1;

    if (!this->fn_00525000()) {
        return this;
    }
    ((int (*)(void))g_00541d94)();
    if (!((char (__stdcall *)(int, int))g_00541d98)(0x1b, 0)) {
        return this;
    }
    if (v1 = fn_005272b0(0x28)) {
        v1->f4 = 0;
        v1->f1c = 0;
        v1->f20 = 0;
        v1->f0 = (int)&g_00542428;
        goto L00524ad1;
    }
    v1 = 0;
L00524ad1:
    v1->f4 = 0x1c;
    v1->f24 = p1;
    v1->f8 = p2;
    this->fn_00442980(v1);
    return this;
}
