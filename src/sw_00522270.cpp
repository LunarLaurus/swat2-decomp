// 0x00522270 OPEN flags=/O2 size=130
// OPEN: DIFFERENT size differs: the object's function "?fn_00522270@S1@@QAEPAU1@H@Z" is 80 bytes, declared 130; DISTANCE order=38 size=50 slots=0 regs_local=7 regs_eval=0 bytes=60
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[70]; int f11c; int f120; int unk124[14]; unsigned char f15c; unsigned char f15d; unsigned char f15e; int fn_00442580(void); S1 *fn_00522270(int); };
extern int g_00552630;
int fn_00527776(void);
int __stdcall fn_005277d6(int);

S1 *S1::fn_00522270(int p1)
{
    this->fn_00442580();
    fn_00527776();
    this->f0 = (int)&g_00552630;
    fn_005277d6(p1);
    this->f120 = 0;
    this->f11c = 0;
    this->f15c = 0;
    this->f15d = 0;
    this->f15e = 0;
    return this;
}
