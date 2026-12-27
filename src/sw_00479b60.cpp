// 0x00479b60 OPEN flags=/O2 size=96
// OPEN: DIFFERENT size differs: the object's function "?fn_00479b60@@YGXH@Z" is 80 bytes, declared 96; DISTANCE order=20 size=16 slots=0 regs_local=6 regs_eval=0 bytes=56
// OPEN: tried: Reddington draft or search.
extern int g_00541cf0;
extern int g_00541d24;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;

void __stdcall fn_00479b60(int p1)
{
    int v0;

L00479b60:
    ((int (*)(void))g_00541d94)();
    v0 = g_00541d28;
    if (!((int (__stdcall *)(int, int))v0)(p1 + p1 + 0x47, 0)) {
        goto L00479bb7;
    }
L00479b85:
    ((int (__stdcall *)(int))g_00541d30)(((int (__stdcall *)(int, int, int))v0)(p1 + p1 + 0x47, 0, ((int (__stdcall *)(int, int))g_00541d24)(p1 + p1 + 0x48, 0) & 0xffff));
    ((int (*)(void))g_00541cf0)();
    return;
L00479bb7:
    return;
}
