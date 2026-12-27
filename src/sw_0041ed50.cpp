// 0x0041ed50 OPEN flags=/O2 size=254
// OPEN: DIFFERENT size differs: the object's function "?fn_0041ed50@S1@@QAEHXZ" is 128 bytes, declared 254; DISTANCE order=72 size=126 slots=0 regs_local=6 regs_eval=0 bytes=96
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int f10; int fn_0041ed50(void); };
struct S2 { int fn_0041f820(S1 *); int fn_00420160(S1 *, int, int); };
struct S3 { char fn_00479ff0(void); };
S2 *fn_005272b0(int);

int S1::fn_0041ed50(void)
{
    S2 *v0;
    int v2;
    S2 *v4;
    S2 *v6;
    int v8;
    int v9;

    v0 = 0;
    if (!this->f8->fn_00479ff0()) {
        goto L0041edc9;
    }
    v0 = fn_005272b0(0x24);
    if (!v0) {
        goto L0041edb4;
    }
    v2 = v0->fn_0041f820(this);
    this->f10 = v2;
    return v2;
L0041edb4:
    this->f10 = 0;
    return 0;
L0041edc9:
    v4 = fn_005272b0(0x1c);
    if (!v4) {
        goto L0041ee38;
    }
    v6 = fn_005272b0(0x24);
    v0 = (S2 *)1;
    if (!v6) {
        goto L0041ee0f;
    }
    v8 = v6->fn_0041f820(this);
    goto L0041ee11;
L0041ee0f:
    v8 = 0;
L0041ee11:
    v9 = v4->fn_00420160(this, v8, 1);
    this->f10 = v9;
    return v9;
L0041ee38:
    this->f10 = 0;
    return 0;
}
