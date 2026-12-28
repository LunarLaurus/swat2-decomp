// 0x00505420 OPEN flags=/O2 size=151
// OPEN: DIFFERENT size differs: the object's function "?fn_00505420@S1@@QAEPAU1@HHHHH@Z" is 112 bytes, declared 151; DISTANCE order=35 size=39 slots=0 regs_local=2 regs_eval=0 bytes=91
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4[27]; int f70; int f74; int unk78; int unk7c; int unk80; int unk84; int f88; int f8c; int f90; int f94; int f98; int f9c; int fn_005049a0(int, int); S1 *fn_00505420(int, int, int, int, int); };
extern unsigned int g_00546d38;
extern int g_00550c68;
extern "C" __declspec(dllimport) int __stdcall SetRectEmpty(short);

S1 *S1::fn_00505420(int p1, int p2, int p3, int p4, int p5)
{
    this->f94 = (int)&g_00546d38;
    this->fn_005049a0(0x23c, p5);
    this->f98 = 0;
    this->f70 = p1;
    this->f0 = (int)&g_00550c68;
    this->f74 = p4;
    this->f88 = (char)p2;
    SetRectEmpty((int)this + 0x78);
    this->f8c = 0;
    this->f90 = 0;
    this->f9c = 0;
    return this;
}
