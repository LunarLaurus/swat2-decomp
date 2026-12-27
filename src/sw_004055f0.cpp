// 0x004055f0 OPEN flags=/O2 size=217
// OPEN: DIFFERENT size differs: the object's function "?fn_004055f0@@YAXXZ" is 208 bytes, declared 217; DISTANCE order=59 size=9 slots=1 regs_local=5 regs_eval=4 bytes=154
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; S6 *f4; };
struct S2 { int unk0[86]; int f158; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(int, int); };
struct S4 { int f0; int f4; };
struct S5 { int f0; int unk4; };
struct S6 { S6 *f0; int unk4; int f8; };
extern int g_00541cfc;
extern int g_00541d10;
extern int g_00541d14;
extern int g_00541d18;
extern int g_00541d30;
extern int g_00541d90;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541da0;

void fn_004055f0(void)
{
    S1 *v0;
    S6 *v1;
    S3 *v2;
    int v3;
    S3 *v4;
    S3 *v5;
    S3 *v6;
    int v7;
    S6 *v8;
    S6 *v9;
    S4 *v10;
    S5 loc8;

L004055f0:
    ((int (*)(void))g_00541d30)();
    v0 = ((S1 * (*)(void))g_00541da0)();
    v1 = v0->f4;
    v2 = 0;
    ((S2 * (*)(void))g_00541cfc)();
    v3 = ((int (*)(void))g_00541d10)();
    loc8.f0 = v3;
    if (v3 <= 0) {
        goto L00405650;
    }
    v4 = 0;
L0040562a:
    v5 = ((S3 * (__stdcall *)(S3 *))g_00541d14)(v4);
    if (v5->vf5() == 0xd) {
        goto L0040564c;
    }
L00405641:
    v4 = (S3 *)((int)v4 + 1);
    if ((int)v4 < loc8.f0) {
        goto L0040562a;
    }
L0040564a:
    goto L00405650;
L0040564c:
    v2 = v5;
L00405650:
    if (!v2) {
        goto L004056c1;
    }
L00405658:
    if (!v1) {
        goto L004056c1;
    }
L0040565c:
    v7 = g_00541d94;
    v8 = v1;
L00405662:
    v9 = v8->f0;
    if (!((int (*)(void))v7)()) {
        goto L004056bd;
    }
L00405671:
    switch (((int (__stdcall *)(int, int))g_00541d98)(0, 0) & 0xff) {
    case 0xa:
    case 0xc:
        goto L0040568c;
    default:
        goto L004056bd;
    }
L0040568c:
    v10 = ((S4 * (__stdcall *)(S5 *))g_00541d18)(&loc8);
    if (!v2->vf6(v10->f0, v10->f4)) {
        goto L004056bd;
    }
L004056b5:
    ((int (*)(void))g_00541d90)();
L004056bd:
    if (v9 != 0) {
        v8 = v9;
        goto L00405662;
    }
L004056c1:
    return;
}
