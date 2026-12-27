// 0x0045a740 OPEN flags=/O2 size=82
// OPEN: DIFFERENT size differs: the object's function "?fn_0045a740@S1@@QAEPAU1@XZ" is 32 bytes, declared 82; DISTANCE order=13 size=50 slots=0 regs_local=1 regs_eval=0 bytes=16
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; S1 *fn_0045a740(void); int fn_00470470(void); };
extern int g_00547be0;
extern S1 *g_005d23e8;
int __stdcall fn_005277a0(int);

S1 *S1::fn_0045a740(void)
{
L0045a740:
    this->fn_00470470();
    fn_005277a0(0xa);
    this->f0 = (int)&g_00547be0;
    g_005d23e8 = this;
    return this;
}
