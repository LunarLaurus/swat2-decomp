// 0x004a9920 MATCH flags=/O2 size=93
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
int fn_00405e60(int, S1 *, int);
S1 *fn_005272b0(int);

void fn_004a9920(int p1, int p2, int p3, int p4, int p5)
{
    S1 *v0 = fn_005272b0(0x28);

    if (v0) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
        goto L004a9943;
    }
    v0 = 0;
L004a9943:
    v0->f1c = p2;
    v0->fc = p3;
    v0->f4 = 0x32;
    v0->f10 = p4;
    v0->f24 = p5;
    v0->f8 = 0xf5;
    fn_00405e60(p1, v0, 0);
}
