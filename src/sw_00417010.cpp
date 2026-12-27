// 0x00417010 OPEN flags=/O2 size=182
// OPEN: DIFFERENT size differs: the object's function "?fn_00417010@S1@@QAEHXZ" is 80 bytes, declared 182; DISTANCE order=34 size=102 slots=0 regs_local=2 regs_eval=0 bytes=64
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; int f24; int fn_00417010(void); };
struct S2 { int fn_004170d0(S1 *, int, int, int, int); int fn_004172d0(S1 *, int); };
S2 *fn_005272b0(int);

int S1::fn_00417010(void)
{
    int v0;
    S2 *v1;
    S2 *v3;
    unsigned char v5;
    int v6;
    int v7;

    v0 = 0;
    v1 = fn_005272b0(0x28);
    if (!v1) {
        goto L004170b0;
    }
    v3 = fn_005272b0(0x18);
    v0 = 1;
    v5 = 1;
    if (!v3) {
        goto L0041707d;
    }
    v6 = v3->fn_004172d0(this, this->f24);
    goto L0041707f;
L0041707d:
    v6 = 0;
L0041707f:
    v7 = v1->fn_004170d0(this, this->f24, this->f1c, this->f20, v6);
    this->f10 = v7;
    return v7;
L004170b0:
    this->f10 = 0;
    return 0;
}
