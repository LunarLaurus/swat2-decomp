// 0x00503e30 OPEN flags=/O2 size=95
// OPEN: DIFFERENT size differs: the object's function "?fn_00503e30@@YAXXZ" is 96 bytes, declared 95 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=14 size=1 slots=0 regs_local=1 regs_eval=0 bytes=64
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d24;
extern int g_00541d94;
extern int g_005c8a70[];
extern S1 *g_005d2fe0;
extern "C" __declspec(dllimport) int rand(void);

void fn_00503e30(void)
{
    int v0;
    int v1;
    int v5;
    int v6;
    int v7;

    v0 = ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if (v1 <= 0xc) {
        v5 = rand() % 3 + 0x18;
        v7 = g_005c8a70[v6 = v5 + v1 * 5 * 8];
        if (v7 == -1) {
            return;
        }
        g_005d2fe0->fn_00512a40(v0, v7, 1, 0, 1, 0);
    }
}
