// 0x00421820 OPEN flags=/O2 size=252
// OPEN: DIFFERENT size differs: the object's function "?fn_00421820@S3@@QAEXXZ" is 176 bytes, declared 252; DISTANCE order=60 size=76 slots=0 regs_local=9 regs_eval=3 bytes=138
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; unsigned int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; S5 *f8; int unkc; int f10; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; void fn_00421820(void); };
struct S4 { int f0; int fn_00425590(int, int, int, int, int, int, int); int fn_0043f0a0(S3 *); };
struct S5 { int fn_0043f260(S3 *, int, S4 *); };
extern int g_00541d18;
extern int g_00543ad0;
S4 *fn_005272b0(int);

void S3::fn_00421820(void)
{
    int v0;
    S5 *v3;
    int v1;
    S4 *v2;
    S4 *v5;
    S4 *v6;
    int v9;
    int v8;
    S1 *v7;
    int v10;
    int v11;
    S2 loc20;

    v1 = 0;
    loc20.f10 = 0;
    v2 = fn_005272b0(0x18);
    if (!v2) {
        this->f10 = 0;
        return;
    }
    v6 = fn_005272b0(0x14);
    v1 = (int)1;
    if (v6) {
        v6->fn_0043f0a0(this);
        v6->f0 = (int)&g_00543ad0;
        v5 = v6;
        goto L00421891;
    }
    v5 = 0;
L00421891:
    v6 = fn_005272b0(0x54);
    v0 = 0;
    v3 = loc20.f8;
    loc20.f10 = 0;
    this->f10 = v3->fn_0043f260(this, v6 ? v6->fn_00425590(this->f8, (v7 = ((S1 * (__stdcall *)(S2 *, int, int, int, int))g_00541d18)(&loc20, 0, 0, 1, 1))->f0, v7->f4, v8, v9, v10, v11) : 0, v5);
}
