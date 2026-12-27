// 0x0042a4b0 OPEN flags=/O2 size=63
// OPEN: DIFFERENT size differs: the object's function "?fn_0042a4b0@S1@@QAEPAU1@HH@Z" is 64 bytes, declared 63 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=9 size=1 slots=0 regs_local=0 regs_eval=0 bytes=35
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int f1c; int f20; int f24; char f28; char f29; S1 *fn_0042a4b0(int, int); int fn_0043f0a0(int); };
extern int g_005422b0;
extern int g_00544390;
extern int g_00544398;

S1 *S1::fn_0042a4b0(int p1, int p2)
{
    this->fn_0043f0a0(p1);
    this->f14 = (int)&g_005422b0;
    this->f1c = 0;
    this->f20 = 0;
    this->f24 = 0;
    this->f28 = 0;
    this->f29 = 0;
    this->f18 = p2;
    this->f0 = (int)&g_00544398;
    this->f14 = (int)&g_00544390;
    return this;
}
