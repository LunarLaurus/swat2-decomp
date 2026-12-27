// 0x004f6620 OPEN flags=/O2 size=39
// OPEN: DIFFERENT size differs: the object's function "?fn_004f6620@S1@@QAEPAU1@XZ" is 32 bytes, declared 39; DISTANCE order=1 size=7 slots=0 regs_local=0 regs_eval=0 bytes=12
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int f0; int unk4[12]; int f34; int f38; S1 *fn_004f6620(void); int fn_004ffad0(void); };
extern int g_005422b0;
extern int g_005503d0;
extern int g_005503d8;

S1 *S1::fn_004f6620(void)
{
    this->fn_004ffad0();
    this->f34 = (int)&g_005422b0;
    this->f0 = (int)&g_005503d8;
    this->f34 = (int)&g_005503d0;
    this->f38 = 0;
    return this;
}
