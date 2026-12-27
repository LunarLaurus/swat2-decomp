// 0x00518460 OPEN flags=/O2 size=54
// OPEN: DIFFERENT size differs: the object's function "?fn_00518460@@YAXXZ" is 64 bytes, declared 54 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=13 size=10 slots=0 regs_local=0 regs_eval=0 bytes=20
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00541bc8;
extern int g_00541be4;
extern int g_005d3130;
extern int g_005d3138;

void fn_00518460(void)
{
    int v0;
    int v1;
    S1 *v2;

    v1 = g_00541bc8;
    v0 = g_00541be4;
    v2 = (S1 *)&g_005d3130;
    do {
        if (v2->f0) {
            ((int (__stdcall *)(int))v0)(v2->f0);
            ((int (*)(void))v1)();
            v2->f0 = 0;
        }
        v2 = (S1 *)((int)v2 + 4);
    } while ((int)v2 < (int)&g_005d3138);
}
