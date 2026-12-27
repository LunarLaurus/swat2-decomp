// 0x004a97d0 MATCH flags=/O2 size=75
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
extern int g_00542428;
int fn_00405e60(int, S1 *, int);
S1 *fn_005272b0(int);

void fn_004a97d0(int p1, int p2, int p3)
{
    S1 *v0 = fn_005272b0(0x28);

    if (v0) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
        goto L004a97f3;
    }
    v0 = 0;
L004a97f3:
    v0->f8 = p3;
    v0->f4 = 0x14;
    v0->f1c = p2;
    v0->f20 = 0;
    fn_00405e60(p1, v0, 0);
}
