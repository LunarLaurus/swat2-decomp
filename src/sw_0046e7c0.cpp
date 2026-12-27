// 0x0046e7c0 MATCH flags=/O2 /GX size=172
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

struct C004a7db0
{
    int fn_004a7db0();
};

struct C00527668
{
    int fn_00527668();
};

extern char g_00575e50[];

struct Self0046e7c0
{
    void fn_0046e7c0();
};

void Self0046e7c0::fn_0046e7c0()
{
    int t1 = (int)new K00407530((int)g_00575e50, 0, 1, 0, 0, 0, 0, 1);
    ((C00407b70*)t1)->fn_00407b70(1);
    // STAND-IN: unknown type, value read or written at +0x80, the structure is unknown
    *(int*)((int)this + 128) = 3;
    // STAND-IN: unknown type, value read or written at +0x84, the structure is unknown
    *(int*)((int)this + 132) = 0;
    // STAND-IN: unknown type, value read or written at +0x88, the structure is unknown
    *(int*)((int)this + 136) = 0;
    // STAND-IN: unknown type, value read or written at +0x70, the structure is unknown
    ((C005278c0*)*(int*)((int)this + 112))->fn_005278c0(1);
    // STAND-IN: unknown type, value read or written at +0x70, the structure is unknown
    ((C004a7db0*)*(int*)((int)this + 112))->fn_004a7db0();
    ((C00527668*)(int)this)->fn_00527668();
}
