// 0x00512360 OPEN flags=/O2 size=277
// OPEN: DIFFERENT size differs: the object's function "?fn_00512360@S1@@QAEIH@Z" is 224 bytes, declared 277; DISTANCE order=45 size=53 slots=0 regs_local=16 regs_eval=5 bytes=151
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; unsigned int fn_00512360(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; };
struct S3 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int f0; int f4; int f8; int fc; int f10; int unk14; int f18; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[114]; int f1c8; };
extern int g_00546270;
extern int g_00546288;
extern int g_005d2f9c;
extern S5 *g_005d2fa0;
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
int fn_00527890(void);
S3 *__stdcall fn_0052789c(S3 *);
int __stdcall fn_005278a2(int);
extern "C" __declspec(dllimport) int __stdcall CreateSolidBrush(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S4 *);
extern "C" __declspec(dllimport) int __stdcall InflateRect(S4 *, int, int);
extern "C" __declspec(dllimport) int __stdcall RealizePalette(int);
extern "C" __declspec(dllimport) int __stdcall Rectangle(int, int, int, int, int);

unsigned int S1::fn_00512360(int p1)
{
    int v5;
    int v0;
    S2 *v1;
    int v2;
    S3 *v3;
    S3 loc36;
    S4 loc28;

    loc36.f4 = 0;
    loc36.f0 = (int)&g_00546270;
    loc28.f18 = 0;
    if ((unsigned int)g_005d2fa0->f1c8) {
        fn_005278a2(CreateSolidBrush(v0 = 0x2452d2a));
    } else {
        fn_005278a2(CreateSolidBrush(v0 = 0x2213129));
    }
    v5 = g_005d2f9c;
    InflateRect(&loc28, 1, 1);
    v2 = fn_0052783c(fn_00527842(v5, 0));
    v3 = fn_0052789c(&loc36);
    RealizePalette(v1->f4);
    GetClientRect(this->f20, &loc28);
    Rectangle(v1->f4, loc28.f0, loc28.f4, loc28.f8, loc28.fc);
    fn_0052789c(v3);
    fn_00527890();
    fn_0052783c(v2, 0);
    loc36.f0 = (int)&g_00546288;
    fn_00527890();
    return 1;
}
