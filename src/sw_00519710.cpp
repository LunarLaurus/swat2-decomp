// 0x00519710 OPEN flags=/O2 size=102
// OPEN: DIFFERENT size differs: the object's function "?fn_00519710@@YAHXZ" is 112 bytes, declared 102 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=16 size=10 slots=0 regs_local=1 regs_eval=0 bytes=72
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern unsigned int g_00541d24;
extern int g_00541d94;
extern int g_005cdda0[];
extern S1 *g_005d2fe0;
extern "C" __declspec(dllimport) int rand(void);

int fn_00519710(void)
{
    int v3;
    int v5;
    int v1;
    int v4;
    int v0;
    int v6;
    int v7;
    int v8;
    int v9;

    v0 = ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    v3 = (unsigned short)(short)v1;
    if ((v3 < 0xd) || (v3 > 0x18)) {
        return v1;
    }
    v4 = v3 - 0xd;
    v5 = 9 * v4;
    v6 = rand() % 6 + 9;
    v7 = v6 + v5 * 2;
    v8 = g_005cdda0[v7];
    if (!v8) {
        return v8;
    }
    return v9 = g_005d2fe0->fn_00512a40(v0, v8, 1, 0, 2, 0);
}
