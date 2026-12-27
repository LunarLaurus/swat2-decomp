// 0x00479bc0 OPEN flags=/O2 size=174
// OPEN: DIFFERENT size differs: the object's function "?fn_00479bc0@@YGHH@Z" is 144 bytes, declared 174; DISTANCE order=43 size=30 slots=0 regs_local=20 regs_eval=0 bytes=104
// OPEN: tried: first Reddington draft.
extern int g_00541c08;
extern int g_00541cd4;
extern int g_00541cf0;
extern int g_00541d24;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;

int __stdcall fn_00479bc0(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    ((int (*)(void))g_00541d94)();
    v0 = g_00541d28;
    v1 = p1 + p1 + 0x47;
    if (!((int (__stdcall *)(int, int))v0)(v1, 0)) {
        return 0;
    }
    v2 = p1 + p1 + 0x48;
    v3 = ((int (__stdcall *)(int, int))v0)(v1, 0);
    v4 = ((int (__stdcall *)(int, int))g_00541d24)(v2, 0);
    p1 = (((int (__stdcall *)(int, int))g_00541d98)(0x52, 0) & 0xff) - 1;
    ((int (__stdcall *)(int, int))g_00541cd4)(v1, 0);
    ((int (__stdcall *)(int, int))g_00541c08)(v2, 0);
    if (p1) {
        ((int (__stdcall *)(int, int))g_00541d9c)(0x52, p1);
    }
    ((int (__stdcall *)(int, int))g_00541d30)(v3, (unsigned short)(short)v4);
    return ((int (*)(void))g_00541cf0)();
}
