// 0x0044a570 OPEN flags=/O2 size=196
// OPEN: DIFFERENT size differs: the object's function "?fn_0044a570@@YGHH@Z" is 224 bytes, declared 196 (if the 28 extra bytes are the file's own static init and exit code, declare behind=28 on the header line); DISTANCE order=56 size=28 slots=0 regs_local=0 regs_eval=2 bytes=79
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
struct S1 { int fn_0044a530(int); };
extern unsigned char g_0044a634[];
extern int g_00541d94;
extern int g_00541d98;
extern S1 *g_005d23dc;

int __stdcall fn_0044a570(int p1)
{
    int v0;
    int v1;

    if (p1) {
        ((int (*)(void))g_00541d94)();
        v0 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
        v1 = v0 & 0xff;
        if ((unsigned int)v1 > 14) {
            return g_005d23dc->fn_0044a530(0);
        }
        switch (v1) {
        case 0:
            return g_005d23dc->fn_0044a530(1);
        case 1:
            return g_005d23dc->fn_0044a530(2);
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 0xa:
        case 0xb:
        case 0xc:
            return g_005d23dc->fn_0044a530(0);
        case 8:
            return g_005d23dc->fn_0044a530(3);
        case 9:
            return g_005d23dc->fn_0044a530(4);
        case 0xd:
            return g_005d23dc->fn_0044a530(5);
        case 0xe:
            return g_005d23dc->fn_0044a530(6);
        }
        return g_005d23dc->fn_0044a530(1);
    }
    return g_005d23dc->fn_0044a530(0);
}
