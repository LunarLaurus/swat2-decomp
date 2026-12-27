// 0x0043c7d0 OPEN flags=/O2 size=168
// OPEN: DIFFERENT size differs: the object's function "?fn_0043c7d0@S1@@QAEHXZ" is 80 bytes, declared 168; DISTANCE order=43 size=88 slots=0 regs_local=3 regs_eval=0 bytes=60
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int fn_0043c7d0(void); };
struct S2 { int fn_0043ce80(S1 *, int); int fn_0043cf40(S1 *, int); };
S2 *fn_005272b0(int);

int S1::fn_0043c7d0(void)
{
    int v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;
    unsigned char v5;
    int v6;
    int v7;
    int v8;

L0043c7d0:
    v0 = 0;
    v1 = fn_005272b0(0x30);
    v2 = v1;
    if (!v1) {
        goto L0043c862;
    }
L0043c810:
    v3 = fn_005272b0(0x18);
    v4 = v3;
    v0 = 1;
    v5 = 1;
    if (!v3) {
        goto L0043c83b;
    }
L0043c82f:
    v6 = v3->fn_0043ce80(this, 0);
    goto L0043c83d;
L0043c83b:
    v6 = 0;
L0043c83d:
    v7 = v1->fn_0043cf40(this, v6);
    this->f10 = v7;
    return v7;
L0043c862:
    this->f10 = 0;
    return 0;
}
