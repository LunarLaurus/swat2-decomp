// 0x00524940 MATCH flags=/O2 size=81
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00442980(S2 *); int fn_00524940(int, int, int); };
struct S2 { int f0; int f4; int f8; int fc; unsigned int f10; int unk14; int unk18; int f1c; int f20; };
extern int g_00542428;
S2 *fn_005272b0(int);

int S1::fn_00524940(int p1, int p2, int p3)
{
    S2 *v1;

    if (v1 = fn_005272b0(0x28)) {
        v1->f4 = 0;
        v1->f1c = 0;
        v1->f20 = 0;
        v1->f0 = (int)&g_00542428;
    } else {
        v1 = 0;
    }
    v1->f8 = p3;
    v1->f1c = 0;
    v1->fc = p1;
    v1->f4 = 5;
    v1->f10 = p2;
    return this->fn_00442980(v1);
}
