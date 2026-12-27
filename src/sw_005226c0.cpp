// 0x005226c0 MATCH flags=/O2 size=77
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00442980(S2 *); void fn_005226c0(int, int); };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
S2 *fn_005272b0(int);

void S1::fn_005226c0(int p1, int p2)
{
    S2 *v0 = fn_005272b0(0x28);

    if (v0) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
        goto L005226e6;
    }
    v0 = 0;
L005226e6:
    v0->f8 = p2;
    v0->f4 = 0xa;
    v0->f24 = p1 & 0xff;
    this->fn_00442980(v0);
}
