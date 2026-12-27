// 0x0051abf0 OPEN flags=/O2 size=82
// OPEN: DIFFERENT size differs: the object's function "?fn_0051abf0@S1@@QAEPAU1@XZ" is 32 bytes, declared 82; DISTANCE order=13 size=50 slots=0 regs_local=1 regs_eval=0 bytes=16
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int fn_00470470(void); S1 *fn_0051abf0(void); };
extern int g_00552120;
extern S1 *g_005d313c;
int __stdcall fn_005277a0(int);

S1 *S1::fn_0051abf0(void)
{
    this->fn_00470470();
    fn_005277a0(0xa);
    this->f0 = (int)&g_00552120;
    g_005d313c = this;
    return this;
}
