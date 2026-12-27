// 0x0043ed50 OPEN flags=/O2 size=40
// OPEN: DIFFERENT size differs: the object's function "?fn_0043ed50@S1@@QAEPAU1@XZ" is 48 bytes, declared 40 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=16 size=8 slots=0 regs_local=0 regs_eval=0 bytes=28
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; S1 *fn_0043ed50(void); };
extern int g_005422b0;
extern int g_00546088;
extern int g_00546090;

S1 *S1::fn_0043ed50(void)
{
    this->f8 = 0;
    this->fc = 0;
    this->f10 = 0;
    this->f14 = 0;
    this->f18 = 0;
    this->f0 = (int)&g_00546090;
    this->f4 = (int)&g_00546088;
    return this;
}
