// 0x0046c840 OPEN flags=/O2 size=259
// OPEN: DIFFERENT size differs: the object's function "?fn_0046c840@S1@@QAEXXZ" is 192 bytes, declared 259; DISTANCE order=37 size=67 slots=0 regs_local=2 regs_eval=6 bytes=147
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; int f70; int unk74; int unk78; int unk7c; int unk80; int unk84; int unk88; int unk8c; int f90; void fn_0046c840(void); };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; int f8; int unkc; };
struct S4 { int f0; int unk4; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_004779d0(S5 *, int);
int fn_00477d10(S4 *, int);
int fn_00527a40(void);
int __stdcall fn_00527a4c(S1 *);
int __stdcall fn_00527b06(int, int, int, S3 *, S2 *);
int __stdcall fn_00527b6c(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S3 *);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int, int, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void S1::fn_0046c840(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S2 loc56;
    S3 loc48;
    S4 loc32;
    S5 loc24;

L0046c840:
    fn_00527a4c(this);
    v0 = fn_00527b6c((int)this + 0x74);
    GetClientRect(this->f20, &loc48);
    v1 = fn_00477d10(&loc32, 1);
    v2 = fn_004779d0(&loc24, loc32.f0 - loc48.f8 - GetSystemMetrics(2, (int)this + 0x7c, this->f70) - 0xa);
    v3 = v2 * v1;
    loc56.f0 = 0x10;
    loc56.f4 = 0x10;
    this->f90 = v3;
    loc48.f0 = 0x30;
    loc48.f4 = 0x30;
    fn_00527b06(1, 0, v3 + 2, &loc48, &loc56);
    fn_00527b6c(v0);
    InvalidateRect(this->f20, 0, 1);
    v4 = -1;
    fn_00527a40();
    return;
}
