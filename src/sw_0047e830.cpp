// 0x0047e830 OPEN flags=/O2 size=122
// OPEN: DIFFERENT size differs: the object's function "?fn_0047e830@S1@@QAEPAU1@XZ" is 48 bytes, declared 122; DISTANCE order=22 size=74 slots=0 regs_local=1 regs_eval=0 bytes=17
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; S1 *fn_0047e830(void); };
extern int g_00549e08;
extern int g_00549ee0;
int fn_0052762c(void);
int fn_0052782a(void);

S1 *S1::fn_0047e830(void)
{
    fn_0052782a();
    this->f0 = (int)&g_00549ee0;
    fn_0052762c();
    fn_0052762c();
    fn_0052762c();
    fn_0052762c();
    this->f0 = (int)&g_00549e08;
    return this;
}
