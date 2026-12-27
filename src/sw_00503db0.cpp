// 0x00503db0 OPEN flags=/O2 size=121
// OPEN: DIFFERENT size differs: the object's function "?fn_00503db0@@YGXH@Z" is 112 bytes, declared 121; DISTANCE order=4 size=9 slots=0 regs_local=1 regs_eval=0 bytes=77
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d24;
extern int g_00541d94;
extern int g_005c8a70[];
extern int g_005c8ab8[];
extern S1 *g_005d2fe0;
extern "C" __declspec(dllimport) int rand(void);

void __stdcall fn_00503db0(int p1)
{
    int v1;
    int v0;
    int v2;
    unsigned int v3;

    v0 = ((int (*)(void))g_00541d94)();
    if ((v2 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0)) > 0xc) {
        return;
    }
    if (p1 >= 6) {
        v1 = rand() % 6 + 0x12;
        v3 = g_005c8a70[v1 + v2 * 5 * 8];
        goto L00503e0a;
    }
    v3 = g_005c8ab8[p1 + v2 * 5 * 8];
L00503e0a:
    if (v3 != -1) {
        g_005d2fe0->fn_00512a40(v0, v3, 1, 0, 1, 0);
    }
}
