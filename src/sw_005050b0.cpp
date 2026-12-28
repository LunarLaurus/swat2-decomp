// 0x005050b0 OPEN flags=/O2 size=246
// OPEN: DIFFERENT size differs: the object's function "?fn_005050b0@@YAXPAUS1@@HHHHH@Z" is 176 bytes, declared 246; DISTANCE order=63 size=70 slots=0 regs_local=8 regs_eval=6 bytes=113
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
int __stdcall fn_005278a2(int);
int __stdcall fn_00527a58(S3 *);
int __stdcall fn_00527a5e(unsigned short, int, int);
extern "C" __declspec(dllimport) int __stdcall LoadBitmapA(int);
extern "C" __declspec(dllimport) int __stdcall PatBlt(int, int, int, int, int, int);

void fn_005050b0(S1 *p1, int p2, int p3, int p4, int p5, int p6)
{
    int v2;
    S2 *v0;
    S3 loc28;
    S2 loc20;

    loc28.f4 = 0;
    loc28.f0 = (int)&g_00546d38;
    fn_00527a58(&loc28);
    loc20.f10 = 0;
    fn_005278a2(LoadBitmapA(fn_00527a5e(0xffff & p6, v2, p6 & 0xffff)));
    v2 = 2;
    v0 = fn_0052789c(&loc20);
    PatBlt(p1->f4, p2, p3, p4, p5, 0xf00021);
    fn_0052789c(v0);
    fn_00527890();
    fn_00527890();
    loc20.f0 = (int)&g_00546288;
    fn_00527890();
    loc28.f0 = (int)&g_00546288;
    fn_00527890();
    loc20.f0 = (int)&g_00541ed0;
}
