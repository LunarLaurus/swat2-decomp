// 0x0048e5a0 OPEN flags=/O2 size=86
// OPEN: DIFFERENT size differs: the object's function "?fn_0048e5a0@S1@@QAEPAU1@XZ" is 48 bytes, declared 86; DISTANCE order=26 size=38 slots=0 regs_local=1 regs_eval=0 bytes=31
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; S1 *fn_0048e5a0(void); };
extern int g_00541a94;
extern int g_00541aa4;
extern int g_0054b688;
extern int g_00585f08;

S1 *S1::fn_0048e5a0(void)
{
    ((int (__stdcall *)(int, int))g_00541aa4)((int)&g_00585f08, 5);
    this->f0 = (int)&g_0054b688;
    ((int (__stdcall *)(int, int))g_00541a94)(0, 0x16);
    return this;
}
