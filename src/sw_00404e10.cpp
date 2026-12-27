// 0x00404e10 OPEN flags=/O2 size=57
// OPEN: DIFFERENT size differs: the object's function "?fn_00404e10@@YAHH@Z" is 48 bytes, declared 57; DISTANCE order=14 size=9 slots=0 regs_local=1 regs_eval=0 bytes=36
// OPEN: tried: first Reddington draft.
extern int g_00541d94;
extern int g_00541d98;
int fn_00401000(int, int, int);

int fn_00404e10(int p1)
{
    ((int (*)(void))g_00541d94)();
    if (((char (__stdcall *)(int, int))g_00541d98)(0x4d, 0) == 1) {
        if (!fn_00401000(p1, 0x1f, 0)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
