// 0x00421820 OPEN flags=/O2 size=252
// OPEN: DIFFERENT size differs: the object's function "?fn_00421820@S3@@QAEXXZ" is 176 bytes, declared 252; DISTANCE order=73 size=76 slots=0 regs_local=8 regs_eval=4 bytes=142
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; S5 *f8; int unkc; int f10; };
struct S3 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; void fn_00421820(void); };
struct S4 { int f0; int fn_00425590(int, int, int, int, int, int, int); int fn_0043f0a0(S3 *); };
struct S5 { int fn_0043f260(S3 *, int, S4 *); };
extern int g_00541d18;
extern int g_00543ad0;
S4 *fn_005272b0(int);

void S3::fn_00421820(void)
{
    int v0;
    S4 *v2;
    S4 *v5;
    S4 *v6;
    S1 *v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    S2 loc20;

    v0 = 0;
    v2 = fn_005272b0(0x18);
    loc20.f10 = 0;
    if (!v2) {
        goto L00421906;
    }
    v6 = fn_005272b0(0x14);
    v0 = 1;
    if (!v6) {
        goto L0042188f;
    }
    v6->fn_0043f0a0(this);
    v6->f0 = (int)&g_00543ad0;
    v5 = v6;
    goto L00421891;
L0042188f:
    v5 = 0;
L00421891:
    loc20.f10 = 0;
    v6 = fn_005272b0(0x54);
    v0 = 3;
    if (!v6) {
        goto L004218de;
    }
    v7 = ((S1 * (__stdcall *)(S2 *, int, int, int, int))g_00541d18)(&loc20, 0, 0, 1, 1);
    v12 = v6->fn_00425590(this->f8, v7->f0, v7->f4, v8, v9, v10, v11);
    goto L004218e0;
L004218de:
    v12 = 0;
L004218e0:
    v13 = 0;
    this->f10 = loc20.f8->fn_0043f260(this, v12, v5);
    return;
L00421906:
    this->f10 = 0;
}
