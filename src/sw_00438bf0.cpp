// 0x00438bf0 OPEN flags=/O2 size=60
// OPEN: DIFFERENT size differs: the object's function "?fn_00438bf0@S1@@QAEPAU1@HHH@Z" is 64 bytes, declared 60 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=12 size=4 slots=0 regs_local=0 regs_eval=0 bytes=30
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int f1c; int f20; S1 *fn_00438bf0(int, int, int); int fn_0043f0a0(int); };
extern int g_005422b0;
extern int g_00545938;
extern int g_00545940;

S1 *S1::fn_00438bf0(int p1, int p2, int p3)
{
    this->fn_0043f0a0(p1);
    this->f18 = p2;
    this->f1c = p3;
    this->f20 = 0;
    this->f0 = (int)&g_00545940;
    this->f14 = (int)&g_00545938;
    return this;
}
