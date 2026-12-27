// 0x0043ed50 OPEN flags=/O2 size=40
// OPEN: DIFFERENT size differs: the object's function "?fn_0043ed50@S1@@QAEXXZ" is 32 bytes, declared 40; DISTANCE order=5 size=8 slots=0 regs_local=0 regs_eval=7 bytes=20
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; void fn_0043ed50(void); };
extern int g_005422b0;
extern int g_00546088;
extern int g_00546090;

void S1::fn_0043ed50(void)
{
L0043ed50:
    this->f4 = (int)&g_005422b0;
    this->f8 = 0;
    this->fc = 0;
    this->f10 = 0;
    this->f14 = 0;
    this->f18 = 0;
    this->f0 = (int)&g_00546090;
    this->f4 = (int)&g_00546088;
    return;
}
