// 0x0042df90 OPEN flags=/O2 size=50
// OPEN: DIFFERENT size differs: the object's function "?fn_0042df90@S1@@QAEPAU1@H@Z" is 48 bytes, declared 50; DISTANCE order=6 size=2 slots=0 regs_local=0 regs_eval=0 bytes=11
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int f1c; int f20; S1 *fn_0042df90(int); int fn_0043f0a0(int); };
extern int g_005422b0;
extern int g_005447d8;
extern int g_005447e0;

S1 *S1::fn_0042df90(int p1)
{
    this->fn_0043f0a0(p1);
    this->f14 = (int)&g_005422b0;
    this->f18 = 0;
    this->f1c = 0;
    this->f20 = 0;
    this->f0 = (int)&g_005447e0;
    return this;
}
