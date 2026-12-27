// 0x00503e30 OPEN flags=/O2 size=95
// OPEN: DIFFERENT size differs: the object's function "?fn_00503e30@@YAHXZ" is 96 bytes, declared 95 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=11 size=1 slots=0 regs_local=1 regs_eval=0 bytes=63
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d24;
extern int g_00541d94;
extern int g_005c8a70[];
extern S1 *g_005d2fe0;
extern "C" __declspec(dllimport) int rand(void);

int fn_00503e30(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;

L00503e30:
    v0 = ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    v2 = (unsigned short)(short)v1;
    if (v2 > 0xc) {
        v8 = v1;
        goto L00503e8c;
    }
L00503e54:
    v3 = rand();
    v4 = v2 * 5;
    v5 = v3 % 3 + 0x18;
    v6 = v5 + v4 * 8;
    v7 = g_005c8a70[v6];
    if (v7 == -1) {
        v8 = v7;
        goto L00503e8c;
    }
L00503e77:
    v8 = g_005d2fe0->fn_00512a40(v0, v7, 1, 0, 1, 0);
L00503e8c:
    return v8;
}
