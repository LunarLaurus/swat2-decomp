// 0x00523460 MATCH flags=/O2 size=105
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[72]; int f120; int fn_00442980(S2 *); void fn_00523460(int, int); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
S2 *fn_005272b0(int);

void S1::fn_00523460(int p1, int p2)
{
    S2 *v1;
    S2 *v0;

    if (this->f120) {
        if (v0 = fn_005272b0(0x28)) {
            v0->f4 = 0;
            v0->f1c = 0;
            v0->f20 = 0;
            v0->f0 = (int)&g_00542428;
            v1 = v0;
            goto L0052349a;
        }
        v1 = 0;
L0052349a:
        v1->fc = p1;
        v1->f4 = 0x3b;
        v1->f8 = 0xeb;
        v1->f10 = p2;
        v1->f24 = 0xa;
        this->fn_00442980(v1);
    }
}
