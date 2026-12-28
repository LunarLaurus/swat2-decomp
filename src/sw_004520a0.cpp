// 0x004520a0 OPEN flags=/O2 size=236
// OPEN: DIFFERENT size differs: the object's function "?fn_004520a0@S1@@QAEHXZ" is 144 bytes, declared 236; DISTANCE order=30 size=92 slots=0 regs_local=1 regs_eval=1 bytes=98
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[92]; int f170; int f174; int f178; int fn_004520a0(void); };
struct S2 { int f0; };
struct S3 { int f0; int f4; int f8; int fc; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int f4; int unk8[19]; int f54; int unk58; int unk5c; };
extern int g_005779dc;
int fn_005275de(void);
int __stdcall fn_005277c4(int);
int fn_00527836(void);
int __stdcall fn_00527848(S1 *);
int __stdcall fn_00527896(int);
int __stdcall fn_00527b66(int);
int __stdcall fn_00527b6c(int);
extern "C" __declspec(dllimport) int __stdcall DrawTextA(int, int, int, S3 *, int);

int S1::fn_004520a0(void)
{
    int v0;
    S2 loc116;
    S3 loc112;
    S4 loc96;

    fn_00527848(this);
    v0 = fn_00527b6c((int)this + 0x150);
    fn_00527b66(0x2000000);
    fn_00527896(1);
    fn_005277c4((int)&g_005779dc);
    loc112.f0 = this->f170;
    loc112.fc = this->f174 + 0x31;
    loc112.f8 = this->f178;
    loc112.f4 = this->f174 + 0x1e;
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    DrawTextA(loc96.f4, loc116.f0, *(int *)((char *)loc116.f0 - 8), &loc112, 0x25);
    fn_00527b6c(v0);
    fn_005275de();
    return fn_00527836();
}
