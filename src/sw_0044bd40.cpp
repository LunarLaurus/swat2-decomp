// 0x0044bd40 OPEN flags=/O2 /GX size=218
// OPEN: DIFFERENT size differs: the object's function "?fn_0044bd40@Self0046e7c0@@QAEXXZ" is 176 bytes, declared 218; DISTANCE order=53 size=42 slots=0 regs_local=3 regs_eval=1 bytes=110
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
    int fn_005272b0(int);
};

struct C005278c0
{
    int fn_00527a64(int);
};

struct C004a7db0
{
    int fn_0044d780();
};

struct C00527668
{
    int fn_005278b4();
};

extern char g_0057769c[];

struct Self0046e7c0
{
    void fn_0044bd40();
};

void Self0046e7c0::fn_0044bd40()
{
    int t1 = (int)new K00407530((int)g_0057769c, 0, 1, 0, 0, 0, 0, 1);
    ((C00407b70*)t1)->fn_005272b0(1);
    // STAND-IN: unknown type, value read or written at +0x80, the structure is unknown
    *(int*)((int)this + 128) = 3;
    // STAND-IN: unknown type, value read or written at +0x84, the structure is unknown
    *(int*)((int)this + 132) = 0;
    // STAND-IN: unknown type, value read or written at +0x88, the structure is unknown
    *(int*)((int)this + 136) = 0;
    // STAND-IN: unknown type, value read or written at +0x70, the structure is unknown
    ((C005278c0*)*(int*)((int)this + 112))->fn_00527a64(1);
    // STAND-IN: unknown type, value read or written at +0x70, the structure is unknown
    ((C004a7db0*)*(int*)((int)this + 112))->fn_0044d780();
    ((C00527668*)(int)this)->fn_005278b4();
}
