// 0x004b6da0 OPEN flags=/O2 size=583
// OPEN: DIFFERENT size differs: the object's function "?fn_004b6da0@@YAHXZ" is 320 bytes, declared 583; DISTANCE order=94 size=263 slots=0 regs_local=1 regs_eval=0 bytes=191
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { S2 *fn_004b5ab0(int, int, int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(S8 *); };
struct S3 { int f0; };
struct S4 { int f0; S1 *f4; };
struct S5 { int f0; int unk4; int unk8; int unkc; };
struct S6 { int f0; int unk4; int f8; int fc; };
struct S7 { int f0; };
struct S8 { int unk0[17]; int f44; int unk48; int f4c; };
extern int g_00541ed0;
extern int g_0054d758;
extern int g_00588ba0;
extern int g_00588bb4;
int fn_004b67f0(S3 *);
S1 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277b8(S3 *);
int __stdcall fn_005277d6(int);
int __stdcall fn_005278ea(int);
int fn_00527f3e(void);
int fn_00527f44(void);
int __stdcall fn_00527f4a(S5 *, int, int, int);
int __stdcall fn_00527fbc(int, int, S6 *);
int fn_00527fc2(void);
int fn_00527fc8(void);
extern "C" __declspec(dllimport) int __stdcall CreateDirectoryA(int, int);

int fn_004b6da0(void)
{
    int v0;
    S1 *v1;
    int v2;
    int v3;
    S2 *v4;
    S3 loc128;
    S4 loc124;
    S5 loc116;
    S6 loc100;
    S8 loc80;

    fn_004b67f0(&loc128);
    loc80.f4c = 0;
    fn_005278ea((int)&g_00588ba0);
    fn_005277b8(&loc128);
    fn_005278ea(v0);
    fn_005278ea((int)&g_00588bb4);
    CreateDirectoryA(loc124.f0, 0);
    fn_00527fc8();
    fn_00527776();
    loc100.f0 = (int)&g_0054d758;
    loc100.f8 = 0;
    loc100.fc = -1;
    fn_005277d6(0);
    fn_00527fc2();
    if (fn_00527fbc(loc128.f0, 0x1001, &loc100) == 0) {
        fn_00527f3e();
        loc100.f0 = (int)&g_0054d758;
        fn_005275de();
        loc100.f0 = (int)&g_00541ed0;
        // STAND-IN: unknown type, value read or written at +0x4c, the structure is unknown
        *(char *)((char *)&loc80 + 76) = 0;
        fn_005275de();
        fn_005275de();
        return 0;
    }
    fn_00527f4a(&loc116, 0, 0x1000, 0);
    v1 = fn_005272b0(0x20);
    loc124.f4 = v1;
    if (v1) {
        v4 = v1->fn_004b5ab0(v0, v3, v2);
    } else {
        v4 = 0;
    }
    v4->vf2(&loc80);
    fn_00527f44();
    fn_00527f3e();
    loc100.f0 = (int)&g_0054d758;
    fn_005275de();
    loc100.f0 = (int)&g_00541ed0;
    // STAND-IN: unknown type, value read or written at +0x4c, the structure is unknown
    *(char *)((char *)&loc80 + 76) = 0;
    fn_005275de();
    fn_005275de();
    return 1;
}
