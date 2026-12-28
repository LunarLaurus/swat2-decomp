// 0x00447d20 OPEN flags=/O2 size=252
// OPEN: DIFFERENT size differs: the object's function "?fn_00447d20@S4@@QAEHPAUS5@@@Z" is 176 bytes, declared 252; DISTANCE order=42 size=76 slots=0 regs_local=7 regs_eval=1 bytes=120
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; };
struct S2 { int fn_00527776(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; int unk8; int unkc; int fn_005275de(void); };
struct S4 { int fn_00447d20(S5 *); };
struct S5 { int f0; };
extern int g_00541ae8;
extern int g_00572a44;
extern int g_005763ec;
extern int g_005763f4;
extern int g_005d2328;
int __stdcall fn_005279b0(int);
extern "C" __declspec(dllimport) int _mbscmp(S5 *, int);
extern "C" __declspec(dllimport) int sscanf(S5 *, int, S5 *, S1 *);

int S4::fn_00447d20(S5 *p1)
{
    S1 *v0;
    S3 loc16;

    v0 = (S1 *)((int)p1 + 4);
    p1->f0 = 0;
    v0->f0 = 0;
    ((S2 *)(int)&p1)->fn_00527776();
    fn_005279b0(((int (*)(S3 *, int, int, int))g_00541ae8)(&loc16, (int)&g_00572a44, (int)&g_005763f4, (int)&g_005d2328));
    (&loc16)->fn_005275de();
    if ((char)(_mbscmp(p1, (int)&g_005d2328) != 0)) {
        if (sscanf(p1, (int)&g_005763ec, p1, v0) != 2) {
            goto L00447df6;
        }
        ((S3 *)(int)&p1)->fn_005275de();
        return 1;
    }
L00447df6:
    ((S3 *)(int)&p1)->fn_005275de();
    return 0;
}
