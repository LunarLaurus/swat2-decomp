// 0x0048ef80 OPEN flags=/O2 size=142
// OPEN: DIFFERENT size differs: the object's function "?fn_0048ef80@S1@@QAEXH@Z" is 80 bytes, declared 142; DISTANCE order=24 size=62 slots=0 regs_local=7 regs_eval=0 bytes=55
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; void fn_0048ef80(int); };
extern int g_00541a58;
extern int g_00541a5c;
extern int g_00541a94;
extern int g_00541a98;
extern int g_0054b8e8;
extern int g_00586040;

void S1::fn_0048ef80(int p1)
{
    int v0;

    ((int (*)(void))g_00541a58)();
    this->f0 = (int)&g_0054b8e8;
    ((int (__stdcall *)(int, int))g_00541a5c)((int)&g_00586040, 7);
    v0 = g_00541a94;
    ((int (__stdcall *)(int, int))v0)(0, p1);
    ((int (__stdcall *)(int, int))v0)(1, 0xff);
    ((int (__stdcall *)(int, int))v0)(2, 0);
    ((int (__stdcall *)(int, int))g_00541a98)(5, 0);
    ((int (__stdcall *)(int, int))v0)(6, 0);
}
