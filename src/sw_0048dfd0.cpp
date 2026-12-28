// 0x0048dfd0 OPEN flags=/O2 size=246
// OPEN: DIFFERENT size differs: the object's function "?fn_0048dfd0@@YAXPAUS1@@HHHHH@Z" is 176 bytes, declared 246; DISTANCE order=53 size=70 slots=0 regs_local=3 regs_eval=9 bytes=117
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int unk4; int f8; int unkc; int f10; };
struct S3 { int f0; int f4; };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00546d38;
int fn_00527890(void);
S2 *__stdcall fn_0052789c(S2 *);
char __stdcall fn_005278a2(int);
int __stdcall fn_00527a58(S3 *);
int __stdcall fn_00527a5e(int, int, int);
extern "C" __declspec(dllimport) short __stdcall LoadBitmapA(int);
extern "C" __declspec(dllimport) int __stdcall PatBlt(int, int, int, unsigned int, int, int);

void fn_0048dfd0(S1 *p1, int p2, int p3, int p4, int p5, int p6)
{
    S2 *v3;
    int v0;
    S3 loc28;
    int v1;
    S2 loc20;

    loc28.f4 = 0;
    p6 &= 0xffff;
    loc20.f10 = 0;
    v0 = fn_00527a5e(p6, 2, 0);
    fn_00527a58(&loc28);
    v3 = fn_0052789c(&loc20);
    fn_005278a2(v1);
    v1 = LoadBitmapA(v0);
    fn_00527890();
    PatBlt(p1->f4, p2, p3, p4, p5, 0xf00021);
    fn_0052789c(v3);
    fn_00527890();
    loc20.f0 = (int)&g_00546288;
    fn_00527890();
    loc20.f0 = (int)&g_00541ed0;
    loc28.f0 = (int)&g_00546288;
    fn_00527890();
}
