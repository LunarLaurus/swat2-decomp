// 0x00414520 OPEN flags=/O2 size=247
// OPEN: DIFFERENT size differs: the object's function "?fn_00414520@S1@@QAEHXZ" is 160 bytes, declared 247; DISTANCE order=55 size=87 slots=0 regs_local=23 regs_eval=1 bytes=126
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int unk1c; int unk20; int f24; int fn_00414520(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; S1 *f8; int fc; int unk10; int f14; int fn_00426900(int, int, int); int fn_0043f020(void); int fn_0043f260(S1 *, int, S2 *); };
extern int g_00542a18;
S2 *fn_005272b0(int);

int S1::fn_00414520(void)
{
    S2 *v2;
    int v0;
    int v3;
    S2 *v5;
    unsigned int v6;
    int v10;

    v0 = 0;
    v2 = fn_005272b0(0x18);
    v3 = 0;
    if (!v2) {
        this->f10 = 0;
        return 0;
    }
    v5 = fn_005272b0(0x18);
    v0 = 1;
    v3 = 1;
    if (v5) {
        v6 = this->f24;
        v5->fn_0043f020();
        v5->f0 = (int)&g_00542a18;
        v5->f8 = this;
        v5->f4 = this->f8;
        v5->f14 = v6;
        v5->fc = 0;
        goto L004145a8;
    }
    v5 = 0;
L004145a8:
    v3 = 0;
    v5 = fn_005272b0(0x3c);
    v0 = 3;
    if (v5) {
        v10 = v2->fn_0043f260(this, v5->fn_00426900(this->f8, this->f24, 0x30), v5);
        this->f10 = v3 = 0;
        return 0;
    }
    v10 = v2->fn_0043f260(this, 0, v5);
    this->f10 = 0;
    v3 = 0;
    return 0;
}
