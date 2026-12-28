// 0x0041a8f0 OPEN flags=/O2 size=236
// OPEN: DIFFERENT size differs: the object's function "?fn_0041a8f0@S1@@QAEHXZ" is 144 bytes, declared 236; DISTANCE order=52 size=92 slots=0 regs_local=3 regs_eval=1 bytes=112
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; int fn_0041a8f0(void); };
struct S2 { int fn_0041a9e0(S1 *, int, int); int fn_00425590(int, int, int, int, int, int, int); int fn_0043f260(S1 *, int, int); };
S2 *fn_005272b0(int);

int S1::fn_0041a8f0(void)
{
    int v0;
    S2 *v2;
    int v8;
    int v6;
    S2 *v4;

    v0 = 0;
    if (v2 = fn_005272b0(0x18)) {
        v4 = fn_005272b0(0x1c);
        v0 = 1;
        if (!v4) {
            goto L0041a963;
        }
        v6 = v4->fn_0041a9e0(this, this->f1c, this->f20);
        goto L0041a965;
    }
    v8 = 0;
    goto L0041a9c7;
L0041a963:
    v6 = 0;
L0041a965:
    v4 = fn_005272b0(0x54);
    v0 = 3;
    v8 = v2->fn_0043f260(this, v4 ? v4->fn_00425590(this->f8, this->f1c, this->f20, 0, 0, 1, 1) : 0, v6);
L0041a9c7:
    this->f10 = v8;
    return v8;
}
