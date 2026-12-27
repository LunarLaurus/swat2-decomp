// 0x0041f1a0 OPEN flags=/O2 size=363
// OPEN: DIFFERENT size differs: the object's function "?fn_0041f1a0@S1@@QAEXXZ" is 208 bytes, declared 363; DISTANCE order=101 size=155 slots=0 regs_local=13 regs_eval=0 bytes=155
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int f10; void fn_0041f1a0(void); };
struct S2 { int fn_0041fbb0(S1 *, int); int fn_0041fd70(S1 *, int, int); int fn_00420160(S1 *, int, int); };
struct S3 { char fn_00479ff0(void); };
S2 *fn_005272b0(int);

void S1::fn_0041f1a0(void)
{
    int v0;
    S2 *v3;
    int v5;
    S2 *v8;
    S2 *v10;
    int v11;
    int v12;
    int v13;

    v0 = 0;
    if (!this->f8->fn_00479ff0()) {
        v3 = fn_005272b0(0x1c);
        if (!v3) {
            goto L0041f2f4;
        }
        v8 = fn_005272b0(0x1c);
        v0 = 2;
        if (!v8) {
            v12 = 0;
L0041f2df:
            v13 = v3->fn_00420160(this, v12, 1);
            goto L0041f2f6;
        }
        v10 = fn_005272b0(0x18);
        v0 = 6;
        if (!v10) {
            v11 = 0;
L0041f2c8:
            v12 = v8->fn_0041fd70(this, v11, 1);
            goto L0041f2df;
        }
        v11 = v10->fn_0041fbb0(this, 0);
        goto L0041f2c8;
    }
    v8 = fn_005272b0(0x1c);
    if (!v8) {
        this->f10 = 0;
        return;
    }
    v3 = fn_005272b0(0x18);
    v0 = 1;
    if (!v3) {
        v5 = 0;
L0041f21d:
        this->f10 = v8->fn_0041fd70(this, v5, 1);
        return;
    }
    v5 = v3->fn_0041fbb0(this, 0);
    goto L0041f21d;
L0041f2f4:
    v13 = 0;
L0041f2f6:
    this->f10 = v13;
}
