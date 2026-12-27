// 0x0044bcb0 MATCH flags=/O2 /GX size=135
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K00407530 : fn_00404670
{
    // STAND-IN: K00407530, 128 bytes, members and their offsets unknown
    char pad[128];
    K00407530(int, int, int, int, int, int, int, int);
};

struct C00407b70
{
    int fn_00407b70(int);
};

struct C0048bfb0
{
    int fn_0048bfb0();
};

struct C005278b4
{
    int fn_005278b4();
};

extern char g_00577688[];
extern int g_005d25d4;

struct Self0044bcb0
{
    void fn_0044bcb0();
};

void Self0044bcb0::fn_0044bcb0()
{
    int t1 = (int)new K00407530((int)g_00577688, 0, 1, 0, 0, 0, 0, 1);
    ((C00407b70*)t1)->fn_00407b70(1);
    ((C0048bfb0*)g_005d25d4)->fn_0048bfb0();
    ((C005278b4*)(int)this)->fn_005278b4();
}
