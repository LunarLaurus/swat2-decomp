// 0x004207a0 OPEN flags=/O2 size=240
// OPEN: DIFFERENT size differs: the object's function "?fn_004207a0@S1@@QAEXXZ" is 144 bytes, declared 240; DISTANCE order=69 size=96 slots=0 regs_local=8 regs_eval=1 bytes=112
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; int f24; void fn_004207a0(void); };
struct S2 { int fn_00420890(S1 *, int, int, int); int fn_00425590(int, int, int, int, int, int, int); int fn_0043f260(S1 *, int, int); };
S2 *fn_005272b0(int);

void S1::fn_004207a0(void)
{
    int v0;
    S2 *v1;
    S2 *v2;
    int v3;
    S2 *v4;
    S2 *v5;
    int v6;
    S2 *v7;
    int v8;
    int v9;

L004207a0:
    v0 = 0;
    v1 = fn_005272b0(0x18);
    v2 = v1;
    v3 = 0;
    if (!v1) {
        goto L00420879;
    }
L004207df:
    v4 = fn_005272b0(0x2c);
    v5 = v4;
    v0 = 1;
    if (!v4) {
        goto L00420817;
    }
L004207ff:
    v6 = v4->fn_00420890(this, this->f1c, this->f20, this->f24);
    goto L00420819;
L00420817:
    v6 = 0;
L00420819:
    v3 = 0;
    v7 = fn_005272b0(0x54);
    v5 = v7;
    v0 = 3;
    if (!v7) {
        goto L00420866;
    }
L0042083c:
    v3 = 0;
    v8 = v1->fn_0043f260(this, v7->fn_00425590(this->f8, this->f1c, this->f20, 0, 0, 1, 1), v6);
    goto L0042087b;
L00420866:
    v3 = 0;
    v8 = v1->fn_0043f260(this, 0, v6);
    goto L0042087b;
L00420879:
    v8 = 0;
L0042087b:
    this->f10 = v8;
    return;
}
