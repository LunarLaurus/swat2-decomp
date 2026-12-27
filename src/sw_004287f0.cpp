// 0x004287f0 OPEN flags=/O2 size=385
// OPEN: DIFFERENT size differs: the object's function "?fn_004287f0@S1@@QAEXXZ" is 224 bytes, declared 385; DISTANCE order=105 size=161 slots=0 regs_local=10 regs_eval=4 bytes=162
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; int unkc; S2 *f10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; void fn_004287f0(void); };
struct S2 { int f0; int f4; S1 *f8; int fc; int fn_004222b0(int, int); int fn_0043f020(void); S2 *fn_0043f260(S1 *, int, S2 *); };
struct S3 { int fn_0051ace0(int, int); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_005441d0;
extern S3 *g_005d313c;
S2 *fn_005272b0(int);

void S1::fn_004287f0(void)
{
    int v0;
    S2 *v2;
    int v3;
    S2 *v4;
    S2 *v7;
    int v10;

    v0 = 0;
    ((int (*)(void))g_00541d94)();
    if (!((char (__stdcall *)(int, int))g_00541d98)(0x1a, 0)) {
        v7 = fn_005272b0(0x14);
        if (!v7) {
            goto L00428937;
        }
        v7->fn_0043f020();
        v7->f0 = (int)&g_005441d0;
        v7->f8 = this;
        v7->fc = 0;
        v7->f4 = this->f8;
        goto L00428939;
    }
    v2 = fn_005272b0(0x18);
    v3 = 0;
    if (!v2) {
        this->f10 = 0;
        goto L00428944;
    }
    v4 = fn_005272b0(0x14);
    v7 = v4;
    v0 = 1;
    v3 = 1;
    if (!v4) {
        v4 = 0;
L0042888a:
        v3 = 0;
        v7 = fn_005272b0(0x28);
        v0 = 3;
        if (!v7) {
            v3 = 0;
            this->f10 = v2->fn_0043f260(this, 0, v4);
            goto L00428944;
        }
        v3 = 0;
        this->f10 = v2->fn_0043f260(this, v7->fn_004222b0(this->f8, 0), v4);
        goto L00428944;
    }
    v4->fn_0043f020();
    v4->f0 = (int)&g_005441d0;
    v4->f8 = this;
    v4->fc = 0;
    v4->f4 = this->f8;
    goto L0042888a;
L00428937:
    v7 = 0;
L00428939:
    this->f10 = v7;
L00428944:
    if (!this) {
        v10 = 0;
        goto L0042894b;
    }
    v10 = (int)this + 4;
L0042894b:
    this->f24 = g_005d313c->fn_0051ace0(v10, this->f28);
}
