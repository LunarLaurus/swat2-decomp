// 0x004b7090 OPEN flags=/O2 size=630
// OPEN: DIFFERENT size differs: the object's function "?fn_004b7090@@YAHXZ" is 368 bytes, declared 630; DISTANCE order=113 size=262 slots=0 regs_local=7 regs_eval=0 bytes=235
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { S2 *fn_004b5a20(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(S9 *); int f4; int unk8; int fc; int f10; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; };
struct S6 { int f0; int unk4; int unk8; int unkc; };
struct S7 { int f0; int unk4; S2 *f8; S2 *fc; };
struct S8 { int f0; };
struct S9 { int unk0[17]; int f44; int unk48; S2 *f4c; };
extern int g_00541ed0;
extern int g_0054d758;
extern int g_00588ba0;
extern int g_00588bb4;
extern int g_00588bbc;
int fn_004b67f0(S5 *);
int fn_005051b0(int, int, int, int, int);
S1 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(S2 *);
int __stdcall fn_005278ea(int);
int fn_00527f3e(void);
int fn_00527f44(void);
int __stdcall fn_00527f4a(S6 *, int, int, S2 *);
int __stdcall fn_00527fbc(int, S2 *, S7 *);
int fn_00527fc2(void);
int fn_00527fc8(void);

int fn_004b7090(void)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S3 *v3;
    S4 *v4;
    S5 loc120;
    S6 loc116;
    S7 loc100;
    S9 loc80;

    fn_004b67f0(&loc120);
    loc80.f4c = 0;
    fn_005278ea((int)&g_00588ba0);
    fn_005278ea(v0);
    fn_005278ea((int)&g_00588bb4);
    fn_00527fc8();
    fn_00527776();
    loc100.f0 = (int)&g_0054d758;
    loc100.f8 = 0;
    loc100.fc = (S2 *)-1;
    fn_005277d6(0);
    fn_00527fc2();
    if (fn_00527fbc(loc120.f0, 0, &loc100) == 0) {
        fn_00527f3e();
        loc100.f0 = (int)&g_0054d758;
        fn_005275de();
        loc100.f0 = (int)&g_00541ed0;
        loc80.f4c = (S2 *)-1;
        fn_005275de();
        return 0;
    }
    fn_00527f4a(&loc116, 1, 0x1000, 0);
    v1 = fn_005272b0(0x20);
    v0 = (int)v1;
    if (!v1) {
        v2 = 0;
    } else {
        v2 = v1->fn_004b5a20();
    }
    v2->vf2(&loc80);
    if (v2->f4 != 9) {
        fn_005051b0((int)&g_00588bbc, 0, 0, 0, 0);
        fn_00527f44();
        fn_00527f3e();
        loc100.f0 = (int)&g_0054d758;
        fn_005275de();
        loc100.f0 = (int)&g_00541ed0;
        loc80.f4c = (S2 *)-1;
        fn_005275de();
        return 0;
    }
    v3->f0 = v2->fc;
    v4->f0 = v2->f10 - 1;
    fn_00527f44();
    fn_00527f3e();
    loc100.f0 = (int)&g_0054d758;
    fn_005275de();
    loc100.f0 = (int)&g_00541ed0;
    loc80.f4c = (S2 *)-1;
    fn_005275de();
    return 1;
}
