// 0x0048b490 MATCH flags=/O2 size=28
struct C00527830
{
    int fn_00527830();
};

extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

struct Self0048b490
{
    void fn_0048b490(int a0);
};

void Self0048b490::fn_0048b490(int a0)
{
    // STAND-IN: unknown type, value read or written at +0x20, the structure is unknown
    InvalidateRect(*(int*)((int)this + 32), 0, 0);
    ((C00527830*)(int)this)->fn_00527830();
}
