// 0x0051b730 OPEN flags=/O2 size=100
// OPEN: DIFFERENT size differs: the object's function "?fn_0051b730@S1@@QAEPAU1@HHHHH@Z" is 64 bytes, declared 100; DISTANCE order=33 size=36 slots=0 regs_local=2 regs_eval=0 bytes=54
typedef struct S1 S1;
struct S1 { int f0; int f4; S1 *fn_0051b730(int, int, int, int, int); };
extern int g_00552140;
extern "C" __declspec(dllimport) int __stdcall SetRect(int, int, int, int, int);

S1 *S1::fn_0051b730(int p1, int p2, int p3, int p4, int p5)
{
    this->f4 = p5;
    this->f0 = (int)&g_00552140;
    SetRect((int)this + 0xc, p1, p2, p3, p4);
    return this;
}
