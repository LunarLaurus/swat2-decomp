// 0x004a04c0 MATCH flags=/O2 size=123
struct C00527b3c
{
    int fn_00527b3c(int);
};

struct V1_1
{
    virtual void v0();
    virtual int v1(int);
};

struct C004a5ad0
{
    int fn_004a5ad0();
};

struct C004a5760
{
    int fn_004a5760();
};

struct C00527b36
{
    int fn_00527b36();
};

extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);
extern int g_005d25b0;
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

struct Self004a04c0
{
    void fn_004a04c0();
};

void Self004a04c0::fn_004a04c0()
{
    // STAND-IN: unknown type, value read or written at +0x40, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x54, the structure is unknown
    *(int*)(*(int*)((int)this + 64) + 84) = 1;
    // STAND-IN: unknown type, value read or written at +0x125c, the structure is unknown
    if (*(int*)((int)this + 4700)) {
    // STAND-IN: unknown type, value read or written at +0x125c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x20, the structure is unknown
    KillTimer(*(int*)(*(int*)((int)this + 4700) + 32), 1);
    // STAND-IN: unknown type, value read or written at +0x125c, the structure is unknown
    ((C00527b3c*)*(int*)((int)this + 4700))->fn_00527b3c(1);
    // STAND-IN: unknown type, value read or written at +0x125c, the structure is unknown
    if (*(int*)((int)this + 4700)) {
    // STAND-IN: unknown type, value read or written at +0x125c, the structure is unknown
    ((V1_1*)*(int*)((int)this + 4700))->v1(1);
    }
    // STAND-IN: unknown type, value read or written at +0x125c, the structure is unknown
    *(int*)((int)this + 4700) = 0;
    }
    if (g_005d25b0 >= 28) {
    ((C004a5ad0*)(int)this)->fn_004a5ad0();
    }
    ((C004a5760*)(int)this)->fn_004a5760();
    int t6 = ((C00527b36*)(int)this)->fn_00527b36();
    // STAND-IN: unknown type, value read or written at +0x20, the structure is unknown
    SendMessageA(*(int*)(t6 + 32), 16, 0, 0);
}
