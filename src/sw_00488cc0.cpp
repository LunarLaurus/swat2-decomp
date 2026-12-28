// 0x00488cc0 OPEN flags=/O2 size=234
// OPEN: DIFFERENT size differs: the object's function "?fn_00488cc0@S1@@QAEHPAUS2@@@Z" is 176 bytes, declared 234; DISTANCE order=46 size=58 slots=6 regs_local=6 regs_eval=12 bytes=115
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00488cc0(S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; };
struct S3 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { unsigned int f0; int f4; int f8; int fc; int f10; int unk14; int f18; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[114]; int f1c8; };
extern int g_00546270;
extern int g_00546288;
extern S5 *g_005d2fa0;
int fn_00527890(void);
S3 *__stdcall fn_0052789c(S3 *);
int __stdcall fn_005278a2(int);
extern "C" __declspec(dllimport) int __stdcall CreateSolidBrush(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S4 *);
extern "C" __declspec(dllimport) int __stdcall InflateRect(S4 *, int, int);
extern "C" __declspec(dllimport) int __stdcall Rectangle(int, int, int, int, int);

int S1::fn_00488cc0(S2 *p1)
{
    S5 *v3;
    int v2;
    int v0;
    S3 *v1;
    S3 loc36;
    S4 loc28;

    loc36.f4 = 0;
    loc36.f0 = (int)&g_00546270;
    loc28.f18 = 0;
    if (!(v3 = g_005d2fa0)->f1c8) {
        v2 = (int)0x2213129;
        goto L004d1a39;
    }
    v0 = 0x2452d2a;
L004d1a39:
    v1 = fn_0052789c(&loc36);
    fn_005278a2(CreateSolidBrush(v0));
    GetClientRect(this->f20, &loc28);
    Rectangle(p1->f4, loc28.f0, loc28.f4, loc28.f8, loc28.fc);
    InflateRect(&loc28, 1, 1);
    fn_0052789c(v1);
    fn_00527890();
    loc36.f0 = (int)&g_00546288;
    fn_00527890();
    return 1;
}
