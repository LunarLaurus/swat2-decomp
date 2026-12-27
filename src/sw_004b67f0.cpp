// 0x004b67f0 OPEN flags=/O2 size=241
// OPEN: DIFFERENT size differs: the object's function "?fn_004b67f0@@YAXXZ" is 128 bytes, declared 241; DISTANCE order=42 size=113 slots=0 regs_local=0 regs_eval=2 bytes=81
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0[65]; int f104; int unk108; int unk10c; };
struct S4 { int unk0; int unk4; int f8; };
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277b8(S1 *);
int __stdcall fn_005277c4(S3 *);
int __stdcall fn_005279b0(int);
S4 *fn_00527a16(void);
int __stdcall fn_00527d10(int);
int __stdcall fn_00527d22(S2 *, int, int);
extern "C" __declspec(dllimport) int __stdcall GetModuleFileNameA(int, S3 *, int);

void fn_004b67f0(void)
{
    S1 loc284;
    S2 loc280;
    S3 loc272;

    loc280.f4 = 0;
    if (GetModuleFileNameA(fn_00527a16()->f8, &loc272, 0x104) == 0) {
        fn_00527776();
    } else {
        fn_005277c4(&loc272);
        fn_005279b0(fn_00527d22(&loc280, 0, fn_00527d10(0x5c) + 1));
        fn_005275de();
        fn_005277b8(&loc284);
        loc280.f4 = 1;
        fn_005275de();
    }
}
