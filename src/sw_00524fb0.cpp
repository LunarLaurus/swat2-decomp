// 0x00524fb0 OPEN flags=/O2 size=67
// OPEN: DIFFERENT size differs: the object's function "?fn_00524fb0@@YAHXZ" is 64 bytes, declared 67; DISTANCE order=15 size=3 slots=0 regs_local=8 regs_eval=0 bytes=47
// OPEN: tried: first Reddington draft.
extern int g_00541cf0;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;

int fn_00524fb0(void)
{
    int v0;
    int v1;
    int v2;

    ((int (*)(void))g_00541d94)();
    v0 = g_00541d28;
    v1 = ((int (__stdcall *)(int, int))v0)(0x30, 0);
    v2 = ((int (__stdcall *)(int, int))v0)(0x31, 0);
    if (v2 == 0) {
        if (v1 != 0) {
            goto L00524fdf;
        }
        return v2;
    }
L00524fdf:
    ((int (__stdcall *)(int, int))g_00541d30)(v1, v2);
    return ((int (*)(void))g_00541cf0)();
}
