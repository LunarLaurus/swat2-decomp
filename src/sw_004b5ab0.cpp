// 0x004b5ab0 OPEN flags=/O2 size=131
// OPEN: DIFFERENT size differs: the object's function "?fn_004b5ab0@S1@@QAEPAU1@HHH@Z" is 80 bytes, declared 131; DISTANCE order=26 size=51 slots=0 regs_local=1 regs_eval=0 bytes=58
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int unk8; int fc; int f10; int unk14; int f18; int f1c; S1 *fn_004b5ab0(int, int, int); };
extern int g_00541ed0;
extern int g_0054d740;
int __stdcall fn_005277c4(int);
int __stdcall fn_00527f92(int);

S1 *S1::fn_004b5ab0(int p1, int p2, int p3)
{
    this->f0 = (int)&g_00541ed0;
    this->f4 = 9;
    fn_00527f92((int)this + 0x14);
    this->fc = p2;
    this->f10 = p3;
    fn_005277c4(p1);
    this->f18 = 0;
    this->f1c = 1;
    this->f0 = (int)&g_0054d740;
    return this;
}
