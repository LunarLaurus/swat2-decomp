// 0x00417010 OPEN flags=/O2 size=182
// OPEN: DIFFERENT size differs: the object's function "?fn_00417010@S1@@QAEXXZ" is 96 bytes, declared 182; DISTANCE order=33 size=86 slots=0 regs_local=3 regs_eval=0 bytes=78
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; int f24; void fn_00417010(void); };
struct S2 { int fn_004170d0(S1 *, int, int, int, int); int fn_004172d0(S1 *, int); };
S2 *fn_005272b0(int);

void S1::fn_00417010(void)
{
    int v6;
    int v0;
    S2 *v1;
    S2 *v3;
    int v2;

    v0 = 0;
    if (v1 = fn_005272b0(0x28)) {
        v0 = 1;
        if (v3 = fn_005272b0(0x18)) {
            v6 = v3->fn_004172d0(this, this->f24);
            goto L0041707f;
        }
        v6 = 0;
L0041707f:
        v2 = v1->fn_004170d0(this, this->f24, this->f1c, this->f20, v6);
    } else {
        v2 = 0;
    }
    this->f10 = v2;
}
