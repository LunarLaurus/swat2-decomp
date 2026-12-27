// 0x004d2bd0 OPEN flags=/O2 size=196
// OPEN: DIFFERENT size differs: the object's function "?fn_004d2bd0@S1@@QAEXPAUS2@@@Z" is 128 bytes, declared 196; DISTANCE order=38 size=68 slots=0 regs_local=6 regs_eval=3 bytes=88
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_004d2bd0(S2 *); };
struct S2 { int unk0; int f4; };
struct S3 { int f0; int unk4; };
struct S4 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
extern int g_00546288;
int fn_00527890(void);
S3 *__stdcall fn_0052789c(S3 *);
int __stdcall fn_00527a04(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S4 *);
extern "C" __declspec(dllimport) int __stdcall InflateRect(S4 *, int, int);
extern "C" __declspec(dllimport) int __stdcall Rectangle(int, int, int, int, int);

void S1::fn_004d2bd0(S2 *p1)
{
    S3 *v0;
    S3 loc36;
    S4 loc28;

L004d2bd0:
    fn_00527a04(0x2000000);
    v0 = fn_0052789c(&loc36);
    GetClientRect(this->f20, &loc28);
    InflateRect(&loc28, 1, 1);
    Rectangle(p1->f4, loc28.f0, loc28.f4, loc28.f8, loc28.fc);
    fn_0052789c(v0);
    fn_00527890();
    loc36.f0 = (int)&g_00546288;
    fn_00527890();
    return;
}
