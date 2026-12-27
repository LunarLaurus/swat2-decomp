// 0x0043eda0 OPEN flags=/O2 size=46
// OPEN: DIFFERENT size differs: the object's function "?fn_0043eda0@S1@@QAEPAU1@H@Z" is 48 bytes, declared 46 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=10 size=2 slots=0 regs_local=0 regs_eval=0 bytes=31
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; S1 *fn_0043eda0(int); };
extern int g_005422b0;
extern int g_00546088;
extern int g_00546090;

S1 *S1::fn_0043eda0(int p1)
{
    this->f8 = p1;
    this->f0 = (int)&g_00546090;
    this->f4 = (int)&g_00546088;
    this->f18 = 0;
    this->f14 = 0;
    this->f10 = 0;
    this->fc = 0;
    return this;
}
