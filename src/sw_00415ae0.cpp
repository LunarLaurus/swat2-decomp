// 0x00415ae0 OPEN flags=/O2 size=101
// OPEN: DIFFERENT size differs: the object's function "?fn_00415ae0@S1@@QAEPAU1@H@Z" is 48 bytes, declared 101; DISTANCE order=15 size=53 slots=0 regs_local=1 regs_eval=0 bytes=27
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; S1 *fn_00415ae0(int); int fn_0043eda0(int); };
extern int g_00541d94;
extern int g_00541d9c;
extern int g_00542c78;
extern int g_00542c80;

S1 *S1::fn_00415ae0(int p1)
{
L00415ae0:
    this->fn_0043eda0(p1);
    this->f0 = (int)&g_00542c80;
    this->f4 = (int)&g_00542c78;
    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(int, int))g_00541d9c)(1, 0);
    return this;
}
