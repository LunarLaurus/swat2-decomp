// 0x00479bc0 OPEN flags=/O2 size=174
// OPEN: DIFFERENT size differs: the object's function "?fn_00479bc0@@YGXH@Z" is 144 bytes, declared 174; DISTANCE order=38 size=30 slots=0 regs_local=16 regs_eval=4 bytes=104
// OPEN: tried: Reddington draft or search.
extern int g_00541c08;
extern int g_00541cd4;
extern int g_00541cf0;
extern int g_00541d24;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;

void __stdcall fn_00479bc0(int p1)
{
    int v0;
    int v1;
    int v2;

    ((int (*)(void))g_00541d94)();
    v0 = g_00541d28;
    if (!((int (__stdcall *)(int, int))v0)(p1 + p1 + 0x47, 0)) {
        goto L00479c64;
    }
    v1 = ((int (__stdcall *)(int, int))v0)(p1 + p1 + 0x47, 0);
    v2 = ((int (__stdcall *)(int, int))g_00541d24)(p1 + p1 + 0x48, 0);
    p1 = (((int (__stdcall *)(int, int))g_00541d98)(0x52, 0) & 0xff) - 1;
    ((int (__stdcall *)(int, int))g_00541cd4)(p1 + p1 + 0x47, 0);
    ((int (__stdcall *)(int, int))g_00541c08)(p1 + p1 + 0x48, 0);
    if (!p1) {
        goto L00479c48;
    }
    ((int (__stdcall *)(int, int))g_00541d9c)(0x52, p1);
L00479c48:
    ((int (__stdcall *)(int, int))g_00541d30)(v1, (unsigned short)(short)v2);
    ((int (*)(void))g_00541cf0)();
    return;
L00479c64:
    ;
}
