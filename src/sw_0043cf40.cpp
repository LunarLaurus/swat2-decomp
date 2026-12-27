// 0x0043cf40 OPEN flags=/O2 size=95
// OPEN: DIFFERENT size differs: the object's function "?fn_0043cf40@S1@@QAEPAU1@HH@Z" is 48 bytes, declared 95; DISTANCE order=20 size=47 slots=0 regs_local=1 regs_eval=0 bytes=35
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[9]; int f28; int f2c; S1 *fn_0043cf40(int, int); int fn_0043f0a0(int); };
extern int g_00545d70;
int fn_0052762c(void);

S1 *S1::fn_0043cf40(int p1, int p2)
{
    this->fn_0043f0a0(p1);
    fn_0052762c();
    this->f0 = (int)&g_00545d70;
    this->f2c = p2;
    this->f28 = 0;
    return this;
}
