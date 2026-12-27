// 0x00405440 OPEN flags=/O2 size=202
// OPEN: DIFFERENT size differs: the object's function "?fn_00405440@@YAHPAUS1@@@Z" is 176 bytes, declared 202; DISTANCE order=15 size=26 slots=0 regs_local=21 regs_eval=0 bytes=104
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_00524f20(int); int fn_00525000(void); };
extern int g_00541cd0;
extern int g_00541cd4;
extern int g_00541cd8;
extern int g_00541d28;
extern int g_00541d94;
extern int g_00541d9c;
int fn_00406620(int, int);
int fn_004a9350(int, int, int);

int fn_00405440(S1 *p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    v0 = p1->fn_00525000();
    if (v0 == 0) {
        p1->fn_00524f20(v0);
        return 0;
    }
    ((int (*)(void))g_00541d94)();
    v1 = g_00541d28;
    v2 = ((int (__stdcall *)(int, int))v1)(0x30, 0);
    if (((int (__stdcall *)(int, int))g_00541cd0)(v2, ((int (__stdcall *)(int, int))v1)(0x31, 0))) {
        v3 = g_00541cd4;
        ((int (__stdcall *)(int, int))v3)(0x30, 0);
        ((int (__stdcall *)(int, int))v3)(0x31, 0);
        v4 = g_00541d9c;
        ((int (__stdcall *)(int, int))v4)(0x1b, 0);
        ((int (__stdcall *)(int, int))v4)(0x2d, 0);
        ((int (__stdcall *)(int, int))v4)(0x41, 0);
        ((int (__stdcall *)(int, int))v4)(0x33, 1);
    }
    p1->fn_00524f20(0);
    fn_00406620(v0, 0);
    ((int (__stdcall *)(int))g_00541cd8)(0);
    fn_004a9350(v0, 0xea, 0);
    return 1;
}
