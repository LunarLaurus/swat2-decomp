// 0x00524240 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_00524240@S1@@QAEHHHH@Z" is 112 bytes, declared 116; DISTANCE order=16 size=4 slots=0 regs_local=5 regs_eval=2 bytes=88
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00442980(S2 *); int fn_00524240(int, int, int); };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S3 { int unk0[85]; S4 *f154; };
struct S4 { int unk0[12]; int f30; };
extern int g_00541c04;
extern int g_00542428;
extern S3 *g_005d2fa0;
S2 *fn_005272b0(int);

int S1::fn_00524240(int p1, int p2, int p3)
{
    int v0;
    S2 *v1;

    v0 = ((int (__stdcall *)(int, int))g_00541c04)(p1, p2);
    if (!v0) {
    } else {
        v1 = fn_005272b0(0x28);
        if (v1) {
            v1->f4 = 0;
            v1->f1c = 0;
            v1->f20 = 0;
            v1->f0 = (int)&g_00542428;
        } else {
            v1 = 0;
        }
        v1->f8 = p3;
        v1->f4 = 4;
        v1->f1c = v0;
        v0 = this->fn_00442980(v1);
    }
    return v0;
}
