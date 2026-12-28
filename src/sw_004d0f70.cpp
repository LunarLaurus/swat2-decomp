// 0x004d0f70 OPEN flags=/O2 size=98
// OPEN: DIFFERENT size differs: the object's function "?fn_004d0f70@S1@@QAEPAU1@H@Z" is 48 bytes, declared 98; DISTANCE order=16 size=50 slots=0 regs_local=1 regs_eval=0 bytes=33
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; char f14; char f15; char f16; S1 *fn_004d0f70(int); };
extern int g_0054e5e0;
int fn_005275d2(void);
int __stdcall fn_00527ba2(int, int);

S1 *S1::fn_004d0f70(int p1)
{
    fn_005275d2();
    this->f14 = p1;
    this->f16 = 0;
    this->f0 = (int)&g_0054e5e0;
    fn_00527ba2(p1 & 0xff, -1);
    this->f15 = 0;
    return this;
}
