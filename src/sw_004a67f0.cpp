// 0x004a67f0 OPEN flags=/O2 size=359
// OPEN: DIFFERENT size differs: the object's function "?fn_004a67f0@S1@@QAEHH@Z" is 288 bytes, declared 359; DISTANCE order=45 size=71 slots=0 regs_local=5 regs_eval=0 bytes=209
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[122]; int f1e8; int f1ec; int fn_004a67f0(int); };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int unk4; int f8; int unkc; int f10; };
extern int g_00546288;
extern int g_0054c5f0;
int fn_00527890(void);
int __stdcall fn_005278a2(int);
int __stdcall fn_005279ce(int, int);
int __stdcall fn_005279d4(S3 *, int, int);
S2 *__stdcall fn_005279da(S2 *);
extern "C" __declspec(dllimport) int __stdcall CreatePen(int, int, int);

int S1::fn_004a67f0(int p1)
{
    S2 *v0;
    S2 loc28;
    S3 loc20;

    loc28.f4 = 0;
    loc28.f0 = (int)&g_0054c5f0;
    loc20.f10 = 0;
    fn_005278a2(CreatePen(0, 0, 0x200ff00));
    v0 = fn_005279da(&loc28);
    fn_005279d4(&loc20, this->f1e8 + 0x143, this->f1ec + 0xc9);
    fn_005279ce(this->f1e8 + 0x136, this->f1ec + 0xc9);
    fn_005279d4(&loc20, this->f1e8 + 0x136, this->f1ec + 0xc9);
    fn_005279ce(this->f1e8 + 0x136, this->f1ec + 0x187);
    fn_005279d4(&loc20, this->f1e8 + 0x136, this->f1ec + 0x187);
    fn_005279ce(this->f1e8 + 0x143, this->f1ec + 0x187);
    fn_005279da(v0);
    fn_00527890();
    loc28.f0 = (int)&g_00546288;
    return fn_00527890();
}
