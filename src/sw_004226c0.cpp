// 0x004226c0 OPEN flags=/O2 size=239
// OPEN: DIFFERENT size differs: the object's function "?fn_004226c0@S1@@QAEXXZ" is 128 bytes, declared 239; DISTANCE order=57 size=111 slots=0 regs_local=5 regs_eval=0 bytes=103
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; void fn_004226c0(void); };
struct S2 { int fn_004227b0(S1 *, int); int fn_00426900(int, int, int); int fn_0043f260(S1 *, int, int); };
S2 *fn_005272b0(char);

void S1::fn_004226c0(void)
{
    int v1;
    int v0;
    S2 *v2;
    int v3;
    S2 *v4;
    int v6;
    unsigned int v8;

    v0 = 0;
    v2 = fn_005272b0(0x18);
    v3 = 0;
    if (!v2) {
        this->f10 = v8 = 0;
        this->vf6();
        return;
    }
    v4 = fn_005272b0(0x30);
    v0 = 1;
    v3 = 1;
    v6 = v4 ? v4->fn_004227b0(this, this->f1c) : 0;
    v3 = 0;
    v4 = fn_005272b0(0x3c);
    v0 = 3;
    if (!v4) {
        v3 = 0;
        v8 = v2->fn_0043f260(this, 0, v6);
        goto L0042278b;
    }
    v3 = 0;
    v1 = v4->fn_00426900(this->f8, this->f1c, 0x30);
    v8 = v2->fn_0043f260(this, v1, v6);
L0042278b:
    this->f10 = v8;
    this->vf6();
}
