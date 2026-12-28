// 0x0041f340 OPEN flags=/O2 size=262
// OPEN: DIFFERENT size differs: the object's function "?fn_0041f340@S1@@QAEXXZ" is 128 bytes, declared 262; DISTANCE order=55 size=134 slots=0 regs_local=3 regs_eval=0 bytes=99
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int f10; void fn_0041f340(void); };
struct S2 { int fn_0041fd70(S1 *, int, int); int fn_00420160(S1 *, int, int); };
struct S3 { char fn_00479ff0(void); };
S2 *fn_005272b0(int);

void S1::fn_0041f340(void)
{
    S2 *v3;
    S2 *v0;
    S2 *v5;
    unsigned short v7;

    v0 = 0;
    if (this->f8->fn_00479ff0()) {
        this->f10 = !(v0 = fn_005272b0(0x1c)) ? 0 : v0->fn_0041fd70(this, 0, 1);
        return;
    }
    if (!(v3 = fn_005272b0(0x1c))) {
        return;
    }
    v5 = fn_005272b0(0x1c);
    v0 = (S2 *)1;
    if (v5) {
        v7 = v5->fn_0041fd70(this, 0, 1);
        goto L0041f409;
    }
    v7 = 0;
L0041f409:
    this->f10 = v3->fn_00420160(this, v7, 1);
}
