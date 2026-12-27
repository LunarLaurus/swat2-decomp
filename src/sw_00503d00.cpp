// 0x00503d00 OPEN flags=/O2 size=78
// OPEN: DIFFERENT size differs: the object's function "?fn_00503d00@@YGXH@Z" is 80 bytes, declared 78 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=5 size=2 slots=0 regs_local=1 regs_eval=0 bytes=50
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d24;
extern int g_00541d94;
extern int g_005c8a70[];
extern S1 *g_005d2fe0;

void __stdcall fn_00503d00(int p1)
{
    int v1;
    int v0;

    v0 = ((int (*)(void))g_00541d94)();
    if ((((v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0)) & 0xffff) <= 0xc) && (g_005c8a70[p1 + (v1 & 0xffff) * 5 * 8] != -1)) {
        g_005d2fe0->fn_00512a40(v0, g_005c8a70[p1 + (v1 & 0xffff) * 5 * 8], 1, 0, 1, 0);
    }
}
