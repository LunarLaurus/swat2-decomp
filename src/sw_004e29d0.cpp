// 0x004e29d0 MATCH flags=/O2 /GX size=158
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

struct C004e2a70
{
    int fn_004e2a70();
};

extern char g_005779f4[];

struct Self004e29d0
{
    void fn_004e29d0();
};

void Self004e29d0::fn_004e29d0()
{
    int t1 = (int)new K00407530((int)g_005779f4, 0, 1, 0, 0, 0, 0, 1);
    ((C00407b70*)t1)->fn_00407b70(1);
    // STAND-IN: unknown type, value read or written at +0x828, the structure is unknown
    if (*(int*)((int)this + 2088) == 8) {
    // STAND-IN: unknown type, value read or written at +0x69c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0xa, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x690, the structure is unknown
    if ((*(int*)((int)this + 1692) + 10) < *(int*)((int)this + 1680)) {
    // STAND-IN: unknown type, value read or written at +0x69c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0xa, the structure is unknown
    *(int*)((int)this + 1692) = (*(int*)((int)this + 1692) + 10);
    ((C004e2a70*)(int)this)->fn_004e2a70();
    }
    }
}
