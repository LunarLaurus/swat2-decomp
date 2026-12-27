// 0x00519710 OPEN flags=/O2 size=102
// OPEN: DIFFERENT size differs: the object's function "?fn_00519710@@YAHXZ" is 96 bytes, declared 102; DISTANCE order=8 size=6 slots=0 regs_local=2 regs_eval=0 bytes=65
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d24;
extern int g_00541d94;
extern int g_005cdda0[];
extern S1 *g_005d2fe0;
extern "C" __declspec(dllimport) int rand(void);

int fn_00519710(void)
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
    int v9;

L00519710:
    v0 = ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    v2 = (unsigned short)(short)v1;
    if (v2 < 0xd) {
        v9 = v1;
        goto L00519773;
    }
L00519734:
    if (v2 > 0x18) {
        v9 = v1;
        goto L00519773;
    }
L00519739:
    v3 = rand();
    v4 = v2 - 0xd;
    v5 = v4 * 9;
    v6 = v3 % 6 + 9;
    v7 = v6 + v5 * 2;
    v8 = g_005cdda0[v7];
    if (!v8) {
        v9 = v8;
        goto L00519773;
    }
L0051975e:
    v9 = g_005d2fe0->fn_00512a40(v0, v8, 1, 0, 2, 0);
L00519773:
    return v9;
}
