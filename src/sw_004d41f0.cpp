// 0x004d41f0 OPEN flags=/O2 size=307
// OPEN: DIFFERENT size differs: the object's function "?fn_004d41f0@S2@@QAEHHHPAUS1@@@Z" is 192 bytes, declared 307; DISTANCE order=59 size=115 slots=0 regs_local=3 regs_eval=0 bytes=131
// OPEN: tried: Reddington draft or search.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[20]; int f50; int unk54; int f58; };
struct S2 { int fn_004d41f0(int, int, S1 *); };
struct S3 { int f0; int f4; };
struct S4 { int f0; };
extern int g_00585b20;
extern int g_005862f8;
int __stdcall fn_004920e0(S3 *);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277c4(S1 *);
int __stdcall fn_005278ba(int);
int __stdcall fn_005279b0(int);
int __stdcall fn_00527d10(int);
int __stdcall fn_00527d22(S4 *, int, int);
extern "C" __declspec(dllimport) int __stdcall GetPrivateProfileStringA(int, int, S1 *, S1 *, int, int);

int S2::fn_004d41f0(int p1, int p2, S1 *p3)
{
    S3 loc104;
    S4 loc96;
    S1 loc92;

    loc104.f4 = 0;
    memset((void *)&loc92, 0, 0x50);
    fn_00527776();
    loc92.f58 = 1;
    if (fn_004920e0(&loc104)) {
        fn_005279b0(fn_00527d22(&loc96, 0, fn_00527d10(0x5c) + 1));
        // STAND-IN: unknown type, value read or written at +0x58, the structure is unknown
        *(char *)((char *)&loc92 + 88) = 1;
        fn_005275de();
        fn_005278ba(fn_005277c4((S1 *)&g_005862f8));
        // STAND-IN: unknown type, value read or written at +0x58, the structure is unknown
        *(char *)((char *)&loc92 + 88) = 1;
        fn_005275de();
        GetPrivateProfileStringA((int)&g_00585b20, p2, p3, &loc92, 0x50, loc104.f0);
        fn_005277c4(&loc92);
        loc104.f4 = 1;
    } else {
        fn_005277c4(p3);
        loc104.f4 = 1;
    }
    fn_005275de();
    return p1;
}
