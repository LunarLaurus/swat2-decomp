// 0x0041f340 OPEN flags=/O2 size=262
// OPEN: DIFFERENT size differs: the object's function "?fn_0041f340@S1@@QAEXXZ" is 144 bytes, declared 262; DISTANCE order=81 size=118 slots=0 regs_local=6 regs_eval=0 bytes=110
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int f10; void fn_0041f340(void); };
struct S2 { int fn_0041fd70(S1 *, int, int); int fn_00420160(S1 *, int, int); };
struct S3 { char fn_00479ff0(void); };
S2 *fn_005272b0(int);

void S1::fn_0041f340(void)
{
    S2 *v0;
    S2 *v3;
    S2 *v5;
    int v7;

    v0 = 0;
    if (!this->f8->fn_00479ff0()) {
        goto L0041f3bd;
    }
    v0 = fn_005272b0(0x1c);
    if (!v0) {
        goto L0041f3a8;
    }
    this->f10 = v0->fn_0041fd70(this, 0, 1);
    return;
L0041f3a8:
    this->f10 = 0;
    return;
L0041f3bd:
    v3 = fn_005272b0(0x1c);
    if (!v3) {
        goto L0041f430;
    }
    v5 = fn_005272b0(0x1c);
    v0 = (S2 *)1;
    if (!v5) {
        goto L0041f407;
    }
    v7 = v5->fn_0041fd70(this, 0, 1);
    goto L0041f409;
L0041f407:
    v7 = 0;
L0041f409:
    this->f10 = v3->fn_00420160(this, v7, 1);
    return;
L0041f430:
    this->f10 = 0;
}
