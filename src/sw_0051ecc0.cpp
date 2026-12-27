// 0x0051ecc0 MATCH flags=/O2 /GX size=113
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

extern char g_00575e50[];

void fn_0051ecc0()
{
    int t1 = (int)new K00407530((int)g_00575e50, 0, 1, 0, 0, 0, 0, 1);
    ((C00407b70*)t1)->fn_00407b70(1);
}
