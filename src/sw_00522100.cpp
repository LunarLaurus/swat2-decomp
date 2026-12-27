// 0x00522100 OPEN flags=/O2 size=94
// OPEN: DIFFERENT size differs: the object's function "?fn_00522100@S1@@QAEPAU1@XZ" is 48 bytes, declared 94; DISTANCE order=19 size=46 slots=0 regs_local=1 regs_eval=0 bytes=28
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; S1 *fn_00522100(void); };
extern int g_00541a58;
extern int g_00541a5c;
extern int g_00541a94;
extern int g_00552600;
extern int g_005d0a60;

S1 *S1::fn_00522100(void)
{
    ((int (*)(void))g_00541a58)();
    this->f0 = (int)&g_00552600;
    ((int (__stdcall *)(int, int))g_00541a5c)((int)&g_005d0a60, 6);
    ((int (__stdcall *)(int, int))g_00541a94)(0, 0x13);
    return this;
}
