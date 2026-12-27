// 0x004a96c0 MATCH flags=/O2 size=96
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
int fn_00405e60(int, S2 *, int);
S2 *fn_005272b0(int);

void fn_004a96c0(int p1, S1 *p2, int p3, int p4, int p5)
{
    S2 *v0 = fn_005272b0(0x28);

    if (v0) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
        goto L004a96e4;
    }
    v0 = 0;
L004a96e4:
    v0->f4 = 0xe;
    v0->f8 = p4;
    v0->fc = p2->f0;
    v0->f10 = p2->f4;
    v0->f24 = p3;
    v0->f14 = p5;
    fn_00405e60(p1, v0, 0);
}
