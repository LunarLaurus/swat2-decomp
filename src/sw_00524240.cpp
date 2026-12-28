// 0x00524240 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_00524240@S1@@QAEXHHH@Z" is 112 bytes, declared 116; DISTANCE order=17 size=4 slots=0 regs_local=0 regs_eval=2 bytes=88
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00442980(S2 *); void fn_00524240(int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[85]; S4 *f154; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[12]; int f30; };
extern int g_00541c04;
extern int g_00542428;
extern S3 *g_005d2fa0;
S2 *fn_005272b0(int);

void S1::fn_00524240(int p1, int p2, int p3)
{
    S2 *v3;
    int v0;
    S2 *v1;

    v0 = ((int (__stdcall *)(int, int))g_00541c04)(p1, p2);
    if (!v0) {
        return;
    }
    if (v1 = fn_005272b0(0x28)) {
        v1->f4 = 0;
        v1->f1c = 0;
        v1->f20 = 0;
        v1->f0 = (int)&g_00542428;
        goto L00524296;
    }
    v3 = 0;
L00524296:
    v3->f8 = p3;
    v3->f4 = 4;
    v3->f1c = v0;
    this->fn_00442980(v3);
}
