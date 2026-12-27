// 0x00442390 MATCH flags=/O2 /GX size=134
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

struct C005278c0
{
    int fn_005278c0(int);
};

struct C00527662
{
    int fn_00527662();
};

extern char g_0057613c[];

struct Self00442390
{
    void fn_00442390();
};

void Self00442390::fn_00442390()
{
    int t1 = (int)new K00407530((int)g_0057613c, 0, 1, 0, 0, 0, 0, 1);
    ((C00407b70*)t1)->fn_00407b70(1);
    // STAND-IN: unknown type, value read or written at +0x70, the structure is unknown
    ((C005278c0*)*(int*)((int)this + 112))->fn_005278c0(1);
    ((C00527662*)(int)this)->fn_00527662();
}
