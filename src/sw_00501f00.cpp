// 0x00501f00 OPEN flags=/O2 size=397
// OPEN: DIFFERENT size differs: the object's function "?fn_00501f00@@YAHXZ" is 240 bytes, declared 397; DISTANCE order=44 size=157 slots=0 regs_local=5 regs_eval=14 bytes=144
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int unk0[80]; int f140; int unk144; int unk148; };
struct S4 { int f0; };
extern int g_00541ae8;
extern int g_00585b20;
extern int g_005c8958;
extern int g_005c8960;
extern int g_005c896c;
extern int g_005c8978;
extern int g_005c897c;
extern int g_005d2328;
int fn_005275de(void);
int __stdcall fn_005277fa(S2 *, S1 *, int);
int __stdcall fn_005279b0(int);
S4 *__stdcall fn_00527ffe(S2 *, int);
extern "C" __declspec(dllimport) int __stdcall FindClose(int);
extern "C" __declspec(dllimport) int __stdcall FindFirstFileA(int, S3 *);
extern "C" __declspec(dllimport) int __stdcall GetPrivateProfileIntA(int, int, int, int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

int fn_00501f00(void)
{
    int v0;
    int v1;
    S1 loc340;
    S2 loc336;
    S3 loc332;

    ((int (*)(S1 *, int, int, int))g_00541ae8)(&loc340, (int)&g_00585b20, (int)&g_005c897c, (int)&g_005d2328);
    v0 = _mbscmp(fn_00527ffe(&loc336, 1)->f0, (int)&g_005c8978);
    fn_005275de();
    if ((char)(v0 != 0)) {
        fn_005279b0(fn_005277fa(&loc336, &loc340, (int)&g_005c8978));
        fn_005275de();
    }
    fn_005279b0(fn_005277fa(&loc336, &loc340, (int)&g_005c896c));
    fn_005275de();
    v1 = FindFirstFileA(loc340.f0, &loc332);
    if (v1 != -1) {
        FindClose(v1);
        if (GetPrivateProfileIntA((int)&g_005c8958, (int)&g_005c8960, 0, loc340.f0) != 0x112a6) {
            goto L00502061;
        }
        fn_005275de();
        return 1;
    }
L00502061:
    fn_005275de();
    return 0;
}
