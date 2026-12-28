// 0x00406930 OPEN flags=/O2 size=147
// OPEN: DIFFERENT size differs: the object's function "?fn_00406930@S1@@QAEHXZ" is 112 bytes, declared 147; DISTANCE order=34 size=35 slots=0 regs_local=1 regs_eval=2 bytes=79
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00406930(void); S2 *fn_00527770(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0052777c(int); int fn_00527782(int, S3 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); };
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_00406930(void)
{
    S2 *v0;
    S3 loc16;

    (&loc16)->fn_00527776();
    v0 = this->fn_00527770(0x41b);
    v0->fn_00527782(SendMessageA(v0->f20, 0x188, 0, 0), &loc16);
    this->fn_00527770(0x414)->fn_0052777c(loc16.f0);
    return (&loc16)->fn_005275de();
}
