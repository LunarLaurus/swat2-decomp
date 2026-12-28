// 0x00447e20 OPEN flags=/O2 size=132
// OPEN: DIFFERENT size differs: the object's function "?fn_00447e20@S1@@QAEXPAUS2@@@Z" is 80 bytes, declared 132; DISTANCE order=25 size=52 slots=0 regs_local=0 regs_eval=0 bytes=48
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { void fn_00447e20(S2 *); };
struct S2 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); };
extern int g_00541ae4;
extern int g_00572a44;
extern int g_005763ec;
extern int g_005763f4;
int fn_00527800(S3 *, int, int, int);

void S1::fn_00447e20(S2 *p1)
{
    S3 loc16;

    (&loc16)->fn_00527776();
    fn_00527800(&loc16, (int)&g_005763ec, p1->f0, p1->f4);
    ((int (*)(int, int, int))g_00541ae4)((int)&g_00572a44, (int)&g_005763f4, loc16.f0);
    (&loc16)->fn_005275de();
}
