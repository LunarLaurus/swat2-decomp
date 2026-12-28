// 0x004207a0 OPEN flags=/O2 size=240
// OPEN: DIFFERENT size differs: the object's function "?fn_004207a0@S1@@QAEXXZ" is 128 bytes, declared 240; DISTANCE order=54 size=112 slots=0 regs_local=9 regs_eval=0 bytes=95
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; int f24; void fn_004207a0(void); };
struct S2 { int fn_00420890(S1 *, int, int, int); int fn_00425590(int, int, int, int, int, int, int); int fn_0043f260(S1 *, int, int); };
S2 *fn_005272b0(unsigned int);

void S1::fn_004207a0(void)
{
    int v0;
    S2 *v2;
    S2 *v4;
    int v6;
    short v8;

    v0 = 0;
    v2 = fn_005272b0(0x18);
    if (v2) {
        if (v4 = fn_005272b0(0x2c)) {
            v6 = v4->fn_00420890(this, this->f1c, this->f20, this->f24);
            goto L00420819;
        }
        v6 = 0;
L00420819:
        v0 = 3;
        v8 = !(v4 = fn_005272b0(0x54)) ? v2->fn_0043f260(this, 0, 0) : v2->fn_0043f260(this, v4->fn_00425590(this->f8, this->f1c, this->f20, v6, v6, 1, 1), v6);
        return;
    }
    v8 = 0;
}
