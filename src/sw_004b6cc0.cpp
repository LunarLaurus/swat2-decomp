// 0x004b6cc0 OPEN flags=/O2 size=220
// OPEN: DIFFERENT size differs: the object's function "?fn_004b6cc0@@YAHXZ" is 128 bytes, declared 220; DISTANCE order=34 size=92 slots=0 regs_local=0 regs_eval=0 bytes=98
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int f4; int unk8; int unkc; };
int fn_004b67f0(S1 *);
int fn_005275de(void);
int __stdcall fn_005279b0(int);
int __stdcall fn_00527d22(S2 *, int, int);
extern "C" __declspec(dllimport) int __stdcall GetDiskFreeSpaceA(int, S5 *, S4 *, S3 *, S6 *);

int fn_004b6cc0(void)
{
    S4 loc24;
    S1 loc36;
    S2 loc32;
    S3 loc28;
    S5 loc20;
    S6 loc16;

    fn_004b67f0(&loc36);
    fn_005279b0(fn_00527d22(&loc32, 0, 3));
    fn_005275de();
    if (GetDiskFreeSpaceA(loc36.f0, &loc20, &loc24, &loc28, &loc16)) {
        if ((unsigned int)(loc28.f0 * loc24.f0 * loc20.f0) <= 1048576) {
            goto L004b6d7a;
        }
        fn_005275de();
        return 1;
    }
L004b6d7a:
    fn_005275de();
    return 0;
}
