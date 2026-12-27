// 0x005196a0 OPEN flags=/O2 size=102
// OPEN: DIFFERENT size differs: the object's function "?fn_005196a0@@YAXXZ" is 96 bytes, declared 102; DISTANCE order=7 size=6 slots=0 regs_local=1 regs_eval=0 bytes=65
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d24;
extern int g_00541d94;
extern int g_005cdda0[];
extern S1 *g_005d2fe0;
extern "C" __declspec(dllimport) int rand(void);

void fn_005196a0(void)
{
    int v4;
    int v2;
    int v0;
    int v6;
    int v7;
    int v8;

    v0 = ((int (*)(void))g_00541d94)();
    if (((v2 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0)) < 13) || (v2 > 0x18)) {
        return;
    }
    v4 = v2 - 0xd;
    v6 = rand() % 6 + 3;
    v7 = v6 + v4 * 9 * 2;
    v8 = g_005cdda0[v7];
    if (v8) {
        g_005d2fe0->fn_00512a40(v0, v8, 1, 0, 2, 0);
    }
}
