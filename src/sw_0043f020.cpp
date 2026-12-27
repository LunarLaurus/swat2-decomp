// 0x0043f020 OPEN flags=/O2 size=82
// OPEN: DIFFERENT size differs: the object's function "?fn_0043f020@S1@@QAEPAU1@XZ" is 48 bytes, declared 82; DISTANCE order=27 size=34 slots=0 regs_local=1 regs_eval=0 bytes=36
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int fc; S1 *fn_0043f020(void); };
extern int g_00541ed0;
extern int g_005460b0;
int fn_00527776(void);

S1 *S1::fn_0043f020(void)
{
    this->f0 = (int)&g_00541ed0;
    this->f4 = 0;
    this->f8 = 0;
    this->fc = 0;
    fn_00527776();
    this->f0 = (int)&g_005460b0;
    return this;
}
