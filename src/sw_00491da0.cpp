// 0x00491da0 OPEN flags=/O2 size=184
// OPEN: DIFFERENT size differs: the object's function "?fn_00491da0@S1@@QAEXH@Z" is 144 bytes, declared 184; DISTANCE order=24 size=40 slots=0 regs_local=2 regs_eval=0 bytes=109
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { void fn_00491da0(int); int fn_004924a0(void); S2 *fn_00527770(int); int fn_00527a3a(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); int fn_005277dc(void); };
extern int g_00541e20;
int __stdcall fn_005279b0(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S1::fn_00491da0(int p1)
{
    S2 *v0;
    S3 loc16;

    this->fn_00527a3a(5);
    this->fn_004924a0();
    (&loc16)->fn_00527776();
    (&loc16)->fn_005277dc();
    fn_005279b0(p1);
    v0 = this->fn_00527770(0x49d);
    SendMessageA(v0->f20, 0x180, 0, loc16.f0);
    SendMessageA(v0->f20, 0x186, SendMessageA(v0->f20, 0x18b, 0, 0) - 1, 0);
    (&loc16)->fn_005275de();
}
