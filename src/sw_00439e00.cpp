// 0x00439e00 OPEN flags=/O2 size=121
// OPEN: DIFFERENT size differs: the object's function "?fn_00439e00@S1@@QAEHXZ" is 64 bytes, declared 121; DISTANCE order=22 size=57 slots=0 regs_local=1 regs_eval=0 bytes=35
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; int unkc[11]; int f38; int fn_00439e00(void); int fn_0043edd0(void); };
struct S2 { int fn_0051ad80(int); };
extern int g_00541d94;
extern int g_00541d9c;
extern int g_00545a70;
extern int g_00545a78;
extern S2 *g_005d313c;

int S1::fn_00439e00(void)
{
    this->f0 = (int)&g_00545a78;
    this->f4 = (int)&g_00545a70;
    if (this->f38) {
        g_005d313c->fn_0051ad80(this->f38);
    }
    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(int, int))g_00541d9c)(0x17, 0);
    return this->fn_0043edd0();
}
