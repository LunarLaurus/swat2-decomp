// 0x00492170 OPEN flags=/O2 size=588
// OPEN: DIFFERENT size differs: the object's function "?fn_00492170@S2@@QAEHXZ" is 336 bytes, declared 588; DISTANCE order=65 size=252 slots=0 regs_local=1 regs_eval=2 bytes=183
// OPEN: tried: Reddington draft or search.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; };
struct S2 { int unk0[57]; int fe4; int fn_00491d70(void); int fn_00492170(void); };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; };
struct S6 { int unk0[25]; int f64; int unk68; int unk6c; };
extern int g_00585b20;
extern int g_005862e0;
extern int g_005862e4;
extern int g_005862f0;
extern int g_005862f8;
extern int g_005d2328;
int fn_00405f70(int, int);
int __stdcall fn_004920e0(S3 *);
int fn_005275de(void);
int fn_0052776a(void);
int __stdcall fn_00527770(int, S1 *);
int fn_00527776(void);
int fn_0052777c(void);
S1 *__stdcall fn_005277c4(int);
int __stdcall fn_005277d6(S6 *);
int fn_005277dc(void);
int fn_005278b4(void);
int __stdcall fn_005278ba(S1 *);
int __stdcall fn_005278ea(int);
int __stdcall fn_005279b0(S4 *);
int __stdcall fn_00527d10(int);
S4 *__stdcall fn_00527d22(S5 *, int, int);
extern "C" __declspec(dllimport) int __stdcall GetPrivateProfileStringA(int, int, int, S6 *, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S2::fn_00492170(void)
{
    int v0;
    int v1;
    S1 loc128;
    S3 loc124;
    S4 loc120;
    S5 loc116;
    S6 loc112;

    fn_00527776();
    fn_00527776();
    fn_005277dc();
    fn_005277dc();
    fn_00527770(0x84, &loc128);
    fn_0052776a();
    if (*(int *)((char *)loc128.f0 - 8) == 0) {
        this->fn_00491d70();
        fn_005275de();
        return fn_005275de();
    }
    memset((void *)&loc112, 0, 0x64);
    fn_00527776();
    if (fn_004920e0(&loc124)) {
        fn_005279b0(fn_00527d22(&loc116, 0, fn_00527d10(0x5c) + 1));
        fn_005275de();
        fn_005278ba(fn_005277c4((int)&g_005862f8));
        fn_005275de();
        GetPrivateProfileStringA((int)&g_00585b20, (int)&g_005862e4, (int)&g_005862f0, &loc112, 0x64, loc124.f0);
    }
    fn_005277d6(&loc112);
    fn_005278ea((int)&g_005862e0);
    fn_005278ba(&loc128);
    fn_005279b0(&loc120);
    if (SendMessageA(this->fe4, 0xf0, 0, 0)) {
        v0 = 0;
        v1 = loc128.f0;
    } else {
        v0 = 1;
        v1 = loc128.f0;
    }
    fn_00405f70(v0, v1);
    fn_00527770(0x84, (S1 *)&g_005d2328);
    fn_0052777c();
    fn_005278b4();
    fn_005275de();
    fn_005275de();
    return fn_005275de();
}
