// 0x0043e9b0 OPEN flags=/O2 size=81
// OPEN: DIFFERENT size differs: the object's function "?fn_0043e9b0@S1@@QAEPAU1@XZ" is 32 bytes, declared 81; DISTANCE order=14 size=49 slots=0 regs_local=1 regs_eval=0 bytes=20
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[15]; int f40; S1 *fn_0043e9b0(void); };
extern int g_00545f90;
int fn_00527776(void);
int fn_0052782a(void);

S1 *S1::fn_0043e9b0(void)
{
L0043e9b0:
    fn_0052782a();
    fn_00527776();
    this->f0 = (int)&g_00545f90;
    this->f40 = 0;
    return this;
}
