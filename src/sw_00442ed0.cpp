// 0x00442ed0 OPEN flags=/O2 size=55
// OPEN: DIFFERENT size differs: the object's function "?fn_00442ed0@S1@@QAEHXZ" is 48 bytes, declared 55; DISTANCE order=17 size=7 slots=0 regs_local=1 regs_eval=0 bytes=27
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
struct S1 { int fn_00442ed0(void); };
extern int g_00541af4;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;

int S1::fn_00442ed0(void)
{
    if (((int (*)(void))g_00541d94)()) {
        if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) != 0) {
            return ((int (*)(void))g_00541af4)();
        }
        ((int (__stdcall *)(int, int))g_00541d9c)(0x45, 1);
    }
    return ((int (*)(void))g_00541af4)();
}
