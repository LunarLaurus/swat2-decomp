// 0x0040f890 OPEN flags=/O2 size=228
// OPEN: DIFFERENT size differs: the object's function "?fn_0040f890@S1@@QAEXXZ" is 128 bytes, declared 228; DISTANCE order=52 size=100 slots=0 regs_local=5 regs_eval=1 bytes=100
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; unsigned int f20; void fn_0040f890(void); };
struct S2 { int fn_0040f980(S1 *); int fn_00425590(int, int, int, int, int, int, int); int fn_0043f260(S1 *, int, int); };
S2 *fn_005272b0(int);

void S1::fn_0040f890(void)
{
    int v7;
    int v6;
    int v1;
    int v0;
    int v3;
    S2 *v4;
    S2 *v2;

    v0 = 0;
    v3 = 0;
    v2 = fn_005272b0(0x18);
    if (v2) {
        v4 = fn_005272b0(0x18);
        v0 = 1;
        if (v4) {
            v1 = v4->fn_0040f980(this);
            goto L0040f8fd;
        }
        v1 = 0;
L0040f8fd:
        v3 = v1;
        v0 = 3;
        if (v4 = fn_005272b0(0x54)) {
            v3 = 0;
            v7 = v2->fn_0043f260(this, v6 = v4->fn_00425590(this->f8, this->f1c, this->f20, 0, 0, 1, 1), v1);
            return;
        }
        v7 = v2->fn_0043f260(this, v1, v1);
        v3 = v1;
        return;
    }
    v7 = 0;
}
