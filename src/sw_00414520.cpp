// 0x00414520 OPEN flags=/O2 size=247
// OPEN: DIFFERENT size differs: the object's function "?fn_00414520@S1@@QAEXXZ" is 160 bytes, declared 247; DISTANCE order=73 size=87 slots=0 regs_local=9 regs_eval=0 bytes=125
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int unk1c; int unk20; int f24; void fn_00414520(void); };
struct S2 { int f0; int f4; S1 *f8; int fc; int unk10; int f14; int fn_00426900(int, int, int); int fn_0043f020(void); int fn_0043f260(S1 *, int, S2 *); };
extern int g_00542a18;
S2 *fn_005272b0(int);

void S1::fn_00414520(void)
{
    int v0;
    S2 *v2;
    int v3;
    S2 *v4;
    S2 *v5;
    int v6;
    int v10;

    v0 = 0;
    v2 = fn_005272b0(0x18);
    v3 = 0;
    if (v2) {
        v4 = fn_005272b0(0x18);
        v5 = v4;
        v0 = 1;
        v3 = 1;
        if (!v4) {
            v4 = 0;
L004145a8:
            v3 = 0;
            v5 = fn_005272b0(0x3c);
            v0 = 3;
            if (!v5) {
                v3 = 0;
                v10 = v2->fn_0043f260(this, 0, v4);
                goto L00414602;
            }
            v3 = 0;
            v10 = v2->fn_0043f260(this, v5->fn_00426900(this->f8, this->f24, 0x30), v4);
            goto L00414602;
        }
        v6 = this->f24;
        v4->fn_0043f020();
        v4->f0 = (int)&g_00542a18;
        v4->f8 = this;
        v4->f14 = v6;
        v4->f4 = this->f8;
        v4->fc = 0;
        goto L004145a8;
    }
    v10 = 0;
L00414602:
    this->f10 = v10;
}
