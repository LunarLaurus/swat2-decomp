// 0x00503d50 OPEN flags=/O2 size=95
// OPEN: DIFFERENT size differs: the object's function "?fn_00503d50@@YAHXZ" is 96 bytes, declared 95 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=7 size=1 slots=0 regs_local=1 regs_eval=0 bytes=66
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern unsigned int g_00541d24;
extern int g_00541d94;
extern int g_005c8a70[];
extern S1 *g_005d2fe0;
extern "C" __declspec(dllimport) int rand(void);

int fn_00503d50(void)
{
    int v3;
    int v0;
    int v2;
    int v4;
    int v5;
    int v7;

    v0 = ((int (*)(void))g_00541d94)();
    v2 = (unsigned short)(short)(v3 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0));
    if (v2 > 0xc) {
        return v3;
    }
    v5 = rand() % 6 + 0xc;
    v4 = v2 * 5;
    if ((v7 = *(g_005c8a70 + (v4 * 8 + v5))) != -1) {
        return g_005d2fe0->fn_00512a40(v0, v7, 1, 0, 1, 0);
    }
    return v7;
}
