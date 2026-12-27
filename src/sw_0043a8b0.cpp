// 0x0043a8b0 OPEN flags=/O2 size=369
// OPEN: DIFFERENT size differs: the object's function "?fn_0043a8b0@S1@@QAEXXZ" is 208 bytes, declared 369; DISTANCE order=81 size=161 slots=0 regs_local=18 regs_eval=0 bytes=162
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; void fn_0043a8b0(void); };
struct S2 { int fn_00422040(int, int); int fn_00425590(int, int, int, int, int, int, int); int fn_0043aa30(S1 *, int, int, int); int fn_0043f260(S1 *, int, int); };
S2 *fn_005272b0(int);

void S1::fn_0043a8b0(void)
{
    int v0;
    S2 *v1;
    int v3;
    S2 *v5;
    int v8;
    int v10;
    int v12;
    S2 *v13;
    int v14;

    v0 = 0;
    v1 = fn_005272b0(0x18);
    v3 = 0;
    if (!v1) {
        goto L0043aa0a;
    }
    v5 = fn_005272b0(0x18);
    v0 = 1;
    if (!v5) {
        goto L0043a9a5;
    }
    v13 = fn_005272b0(0x30);
    v0 = 3;
    if (v13) {
        v8 = v13->fn_0043aa30(this, this->f8, this->f1c, this->f20);
    } else {
        v8 = 0;
    }
    v13 = fn_005272b0(0x28);
    v0 = 7;
    if (!v13) {
        goto L0043a989;
    }
    v10 = v13->fn_00422040(this->f8, 0);
    goto L0043a98b;
L0043a989:
    v10 = 0;
L0043a98b:
    v12 = v5->fn_0043f260(this, v10, v8);
    goto L0043a9a7;
L0043a9a5:
    v12 = 0;
L0043a9a7:
    v3 = 0;
    v13 = fn_005272b0(0x54);
    v0 |= 8;
    if (v13) {
        v3 = 0;
        v14 = v1->fn_0043f260(this, v13->fn_00425590(this->f8, this->f1c, this->f20, 0, 0, 1, 1), v12);
    } else {
        v3 = 0;
        v14 = v1->fn_0043f260(this, 0, v12);
        goto L0043aa0c;
L0043aa0a:
        v14 = 0;
    }
L0043aa0c:
    this->f10 = v14;
}
