// 0x0050a760 OPEN flags=/O2 size=47
// OPEN: DIFFERENT size differs: the object's function "?fn_0050a760@S1@@QAEHH@Z" is 32 bytes, declared 47; DISTANCE order=11 size=15 slots=0 regs_local=0 regs_eval=0 bytes=23
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
struct S1 { int unk0[188]; int f2f0; int fn_0050a760(int); };
extern int g_00541d98;
extern int g_00541d9c;

int S1::fn_0050a760(int p1)
{
    return ((int (__stdcall *)(int, int))g_00541d9c)(7, (((int (__stdcall *)(int, int))g_00541d98)(7, 0) & 0xff) + 1);
}
