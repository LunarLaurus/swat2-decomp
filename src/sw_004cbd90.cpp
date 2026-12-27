// 0x004cbd90 OPEN flags=/O2 size=107
// OPEN: DIFFERENT size differs: the object's function "?fn_004cbd90@S1@@QAEPAU1@XZ" is 48 bytes, declared 107; DISTANCE order=18 size=59 slots=0 regs_local=1 regs_eval=0 bytes=28
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[45]; int fb8; int fbc; int fc0; int fn_004caf70(void); S1 *fn_004cbd90(void); };
extern int g_00546d38;
extern int g_00548068;
int fn_00527a2e(void);

S1 *S1::fn_004cbd90(void)
{
    this->fn_004caf70();
    fn_00527a2e();
    this->fbc = 0;
    this->fb8 = (int)&g_00546d38;
    this->f0 = (int)&g_00548068;
    this->fc0 = 0;
    return this;
}
