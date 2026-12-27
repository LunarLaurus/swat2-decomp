// 0x0048e8d0 OPEN flags=/O2 size=122
// OPEN: DIFFERENT size differs: the object's function "?fn_0048e8d0@S1@@QAEXHHHHHH@Z" is 112 bytes, declared 122; DISTANCE order=17 size=10 slots=0 regs_local=5 regs_eval=0 bytes=79
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[71]; int f11c; int fn_00442980(S2 *); void fn_0048e8d0(int, int, int, int, int, int); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; };
extern int g_00542428;
S2 *fn_005272b0(int);

void S1::fn_0048e8d0(int p1, int p2, int p3, int p4, int p5, int p6)
{
    S2 *v0;

    v0 = fn_005272b0(0x28);
    if (v0) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
    } else {
        v0 = 0;
    }
    v0->f8 = p5;
    v0->fc = p1;
    v0->f14 = p6;
    v0->f18 = p6;
    v0->f4 = 0x59;
    v0->f10 = p2;
    if (p4 != 0) {
    } else {
        p4 = this->f11c;
    }
    v0->f20 = p4;
    v0->f24 = p3;
    this->fn_00442980(v0);
}
