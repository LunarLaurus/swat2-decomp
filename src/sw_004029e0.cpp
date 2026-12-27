// 0x004029e0 OPEN flags=/O2 size=113
// OPEN: DIFFERENT size differs: the object's function "?fn_004029e0@@YAHH@Z" is 112 bytes, declared 113; DISTANCE order=30 size=1 slots=0 regs_local=14 regs_eval=0 bytes=84
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00541cf0;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;

int fn_004029e0(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S1 *v4;

    v0 = g_00541d98;
    if (!((char (__stdcall *)(int, int))v0)(0x2c, 0)) {
        goto L00402a4a;
    }
    v1 = g_00541d28;
    v2 = ((int (__stdcall *)(int, int))v1)(0x34, 0);
    ((int (__stdcall *)(int, int))g_00541d30)(v2, ((int (__stdcall *)(int, int))v1)(0x35, 0));
    v3 = ((int (*)(void))g_00541cf0)();
    if (!v4) {
        goto L00402a2c;
    }
    v4->f0 = v3;
L00402a2c:
    ((int (*)(void))g_00541d94)();
    if (((char (__stdcall *)(int, int))v0)(0x2d, 0) != 0) {
        goto L00402a4a;
    }
    return 1;
L00402a4a:
    return 0;
}
