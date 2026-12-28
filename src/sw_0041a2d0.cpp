// 0x0041a2d0 OPEN flags=/O2 size=285
// OPEN: DIFFERENT size differs: the object's function "?fn_0041a2d0@S1@@QAEXXZ" is 176 bytes, declared 285; DISTANCE order=59 size=109 slots=0 regs_local=4 regs_eval=0 bytes=135
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; int f24; int f28; void fn_0041a2d0(void); };
struct S2 { int fn_0041a3f0(S1 *, int, int, int); int fn_00425590(int, int, int, char, char, int, int); int fn_0043f260(S1 *, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[60]; unsigned char ff0; };
struct S4 { int fn_00508650(int); };
extern S3 *g_005d23dc;
extern S4 *g_005d2fa0;
S2 *fn_005272b0(int);

void S1::fn_0041a2d0(void)
{
    int v1;
    int v0;
    int v6;
    S2 *v4;
    S2 *v2;
    int v8;

    v0 = 0;
    if (g_005d2fa0->fn_00508650(this->f8)) {
        this->f28 = g_005d23dc->ff0;
    }
    v2 = fn_005272b0(0x18);
    if (!v2) {
        goto L0041a3d5;
    }
    v4 = fn_005272b0(0x1c);
    v0 = 1;
    v6 = v4 ? v4->fn_0041a3f0(this, this->f24, this->f1c, this->f20) : 0;
    v4 = fn_005272b0(0x54);
    v0 = 3;
    if (!v4) {
        v8 = v2->fn_0043f260(this, 0, v6);
        return;
    }
    v1 = v4->fn_00425590(this->f8, this->f1c, this->f20, this->f28 != 0, this->f28 != 0, 1, 1);
    v8 = v2->fn_0043f260(this, v1, v6);
    return;
L0041a3d5:
    v8 = 0;
}
