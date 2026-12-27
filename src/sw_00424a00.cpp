// 0x00424a00 OPEN flags=/O2 size=140
// OPEN: DIFFERENT size differs: the object's function "?fn_00424a00@S1@@QAEPAU1@HHHHHHHH@Z" is 96 bytes, declared 140; DISTANCE order=35 size=44 slots=0 regs_local=0 regs_eval=1 bytes=75
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_004248f0(int, int, int, int, int, int); S1 *fn_00424a00(int, int, int, int, int, int, int, int); };
extern int g_00541ce8;
extern int g_00543eac;
extern int g_00543eb0;

S1 *S1::fn_00424a00(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
L00424a00:
    this->fn_004248f0(p1, p2, p3, p4, p5, p8);
    this->f0 = (int)&g_00543eb0;
    this->f4 = (int)&g_00543eac;
    ((int (*)(int, int, int, int, int))g_00541ce8)((int)&p2, (int)&p4, p6, p7, (int)this + 0x34);
    return this;
}
