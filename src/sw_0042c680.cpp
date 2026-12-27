// 0x0042c680 OPEN flags=/O2 size=102
// OPEN: DIFFERENT size differs: the object's function "?fn_0042c680@S1@@QAEXXZ" is 48 bytes, declared 102; DISTANCE order=21 size=54 slots=0 regs_local=1 regs_eval=0 bytes=28
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; void fn_0042c680(void); int fn_0043edd0(void); };
extern int g_00541d94;
extern int g_00541d9c;
extern int g_00544558;
extern int g_00544560;

void S1::fn_0042c680(void)
{
L0042c680:
    this->f0 = (int)&g_00544560;
    this->f4 = (int)&g_00544558;
    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(int, int))g_00541d9c)(0x37, 0);
    this->fn_0043edd0();
    return;
}
