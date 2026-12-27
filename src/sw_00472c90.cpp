// 0x00472c90 OPEN flags=/O2 size=76
// OPEN: DIFFERENT size differs: the object's function "?fn_00472c90@S1@@QAEPAU1@XZ" is 32 bytes, declared 76; DISTANCE order=19 size=44 slots=0 regs_local=1 regs_eval=0 bytes=20
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; S1 *fn_00472c90(void); };
extern int g_00549420;
int fn_00527afa(void);
int __stdcall fn_00527cec(int);

S1 *S1::fn_00472c90(void)
{
L00472c90:
    fn_00527afa();
    fn_00527cec(0xa);
    this->f0 = (int)&g_00549420;
    return this;
}
