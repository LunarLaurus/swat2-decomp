// 0x00421360 OPEN flags=/O2 size=243
// OPEN: DIFFERENT size differs: the object's function "?fn_00421360@S3@@QAEHXZ" is 160 bytes, declared 243; DISTANCE order=52 size=83 slots=0 regs_local=18 regs_eval=3 bytes=129
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; S5 *f8; int unkc; int f10; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int fn_00421360(void); };
struct S4 { int fn_00421460(S3 *); int fn_00425590(int, int, int, int, int, int, int); };
struct S5 { int fn_0043f260(S3 *, int, int); };
extern int g_00541d18;
S4 *fn_005272b0(int);

int S3::fn_00421360(void)
{
    int v15;
    S2 *v6;
    int v4;
    S4 *v2;
    S4 *v3;
    int v5;
    S1 *v7;
    int v8;
    int v9;
    char v10;
    int v11;
    int v12;
    int v13;
    int v14;
    S2 loc20;

    v15 = 0;
    loc20.f10 = 0;
    if (!(v2 = fn_005272b0(0x18))) {
        goto L0042142e;
    }
    v3 = fn_005272b0(0x1c);
    v15 = 1;
    v5 = v3 ? v3->fn_00421460(this) : 0;
    v4 = this->f8;
    v15 = 3;
    v3 = fn_005272b0(0x54);
    loc20.f10 = 0;
    if (v3) {
        v6 = &loc20;
        v7 = ((S1 * (__stdcall *)(S2 *, int, int, int, int))g_00541d18)(v6, 0, 0, 1, 1);
        v12 = v3->fn_00425590(v4, v7->f0, v7->f4, v8, v9, v10, v11);
        v13 = 0;
    } else {
        v12 = 0;
        v13 = 0;
    }
    v14 = loc20.f8->fn_0043f260(this, v12, v5);
    goto L00421430;
L0042142e:
    v14 = 0;
L00421430:
    v13 = -v15;
    return this->vf6();
}
