// 0x004d40e0 OPEN flags=/O2 size=269
// OPEN: DIFFERENT size differs: the object's function "?fn_004d40e0@S1@@QAEXHH@Z" is 112 bytes, declared 269; DISTANCE order=47 size=157 slots=0 regs_local=0 regs_eval=1 bytes=58
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { void fn_004d40e0(int, int); };
struct S2 { int f0; };
struct S3 { int unk0; int f4; int unk8; int unkc; };
extern int g_00585b20;
extern int g_005862f8;
int __stdcall fn_004920e0(S2 *);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277c4(int);
int __stdcall fn_005278ba(int);
int __stdcall fn_005279b0(int);
int __stdcall fn_00527d10(int);
int __stdcall fn_00527d22(S3 *, int, int);
extern "C" __declspec(dllimport) int __stdcall GetPrivateProfileIntA(int, int, int, int);

void S1::fn_004d40e0(int p1, int p2)
{
    S2 loc20;
    S3 loc16;

    fn_00527776();
    if (fn_004920e0(&loc20)) {
        fn_005279b0(fn_00527d22(&loc16, 0, fn_00527d10(0x5c) + 1));
        fn_005275de();
        fn_005278ba(fn_005277c4((int)&g_005862f8));
        fn_005275de();
        GetPrivateProfileIntA((int)&g_00585b20, p1, p2, loc20.f0);
        fn_005275de();
        return;
    }
    fn_005275de();
}
