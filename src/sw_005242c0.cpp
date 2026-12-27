// 0x005242c0 MATCH flags=/O2 size=87
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00442980(S2 *); void fn_005242c0(int, int); };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
extern int g_00542428;
S2 *fn_005272b0(int);

void S1::fn_005242c0(int p1, int p2)
{
    S2 *v0;
    S2 *v1;

    if (!p1) {
        return;
    }
    if (v0 = fn_005272b0(0x28)) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
        v1 = v0;
    } else {
        v1 = 0;
    }
    v1->f4 = 4;
    v1->f8 = p2;
    v1->f1c = p1;
    this->fn_00442980(v1);
}
