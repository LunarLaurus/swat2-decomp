// 0x0043c330 OPEN flags=/O2 size=142
// OPEN: DIFFERENT size differs: the object's function "?fn_0043c330@S1@@QAEPAU1@HHHHHHHD@Z" is 96 bytes, declared 142; DISTANCE order=35 size=46 slots=0 regs_local=1 regs_eval=0 bytes=80
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int unk8[26]; unsigned char f70; int fn_0043c050(int, int, int, int, int); S1 *fn_0043c330(int, int, int, int, int, int, int, char); };
extern int g_00541ce8;
extern int g_00545cd4;
extern int g_00545cd8;

S1 *S1::fn_0043c330(int p1, int p2, int p3, int p4, int p5, int p6, int p7, char p8)
{
    this->fn_0043c050(p1, p2, p3, p4, p5);
    this->f0 = (int)&g_00545cd8;
    this->f4 = (int)&g_00545cd4;
    ((int (*)(int, int, int, int, int))g_00541ce8)((int)&p2, (int)&p4, p6, p7, (int)this + 0x3c);
    this->f70 = p8;
    return this;
}
