// 0x004a9050 MATCH flags=/O2 size=65
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
extern int g_00542428;
unsigned int fn_00405e60(int, S1 *, int);
S1 *fn_005272b0(int);

void fn_004a9050(int p1)
{
    S1 *v0 = fn_005272b0(0x28);

    if (v0) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
        goto L004a9073;
    }
    v0 = 0;
L004a9073:
    v0->f4 = 0x23;
    v0->f8 = 0xea;
    fn_00405e60(p1, v0, 0);
}
