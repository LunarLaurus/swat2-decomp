// 0x00522170 OPEN flags=/O2 size=82
// OPEN: DIFFERENT size differs: the object's function "?fn_00522170@S1@@QAEPAU1@XZ" is 32 bytes, declared 82; DISTANCE order=12 size=50 slots=0 regs_local=1 regs_eval=0 bytes=16
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; S1 *fn_00522170(void); };
extern int g_00541a58;
extern int g_00541a5c;
extern int g_00552618;
extern int g_005d0a68;

S1 *S1::fn_00522170(void)
{
    ((int (*)(void))g_00541a58)();
    this->f0 = (int)&g_00552618;
    ((int (__stdcall *)(int, int))g_00541a5c)((int)&g_005d0a68, 6);
    return this;
}
