// 0x0050a310 OPEN flags=/O2 size=49
// OPEN: DIFFERENT size differs: the object's function "?fn_0050a310@@YGDH@Z" is 48 bytes, declared 49; DISTANCE order=10 size=1 slots=0 regs_local=1 regs_eval=0 bytes=27
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
struct S1 { int fn_005152c0(int); };
extern int g_00541d94;
extern int g_00541d98;
extern S1 *g_005d2fe0;

char __stdcall fn_0050a310(int p1)
{
    int v0;
    unsigned char v1;

    v0 = ((int (*)(void))g_00541d94)();
    if (!v0) {
        v1 = (char)v0;
        return v1;
    }
    v1 = ((char (__stdcall *)(int, int))g_00541d98)(0, 0);
    if (v1 != 0xc) {
        return v1;
    }
    v1 = (char)g_005d2fe0->fn_005152c0(p1);
    return v1;
}
