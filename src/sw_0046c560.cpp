// 0x0046c560 OPEN flags=/O2 size=101
// OPEN: DIFFERENT size differs: the object's function "?fn_0046c560@S1@@QAEPAU1@XZ" is 48 bytes, declared 101; DISTANCE order=20 size=53 slots=0 regs_local=1 regs_eval=0 bytes=25
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[28]; int f74; int f78; S1 *fn_0046c560(void); };
extern int g_00546548;
extern int g_00548440;
int fn_00527776(void);
int fn_00527afa(void);
int fn_00527ca4(void);

S1 *S1::fn_0046c560(void)
{
    fn_00527afa();
    fn_00527776();
    this->f78 = 0;
    this->f74 = (int)&g_00546548;
    fn_00527ca4();
    this->f0 = (int)&g_00548440;
    return this;
}
