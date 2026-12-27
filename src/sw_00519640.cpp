// 0x00519640 OPEN flags=/O2 size=81
// OPEN: DIFFERENT size differs: the object's function "?fn_00519640@@YGHH@Z" is 80 bytes, declared 81; DISTANCE order=2 size=1 slots=0 regs_local=1 regs_eval=0 bytes=54
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d24;
extern int g_00541d94;
extern int g_005cdda0[];
extern S1 *g_005d2fe0;

int __stdcall fn_00519640(int p1)
{
    int v0;
    int v2;

    v0 = ((int (*)(void))g_00541d94)();
    v2 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0) & 0xffff;
    return (v2 < 0xd) || (v2 > 0x18) ? v2 : (v2 = g_005d2fe0->fn_00512a40(v0, *(g_005cdda0 + (p1 + (v2 - 0xd) * 9 * 2)), 1, 0, 2, 0));
}
