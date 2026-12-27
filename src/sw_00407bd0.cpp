// 0x00407bd0 MATCH flags=/O2 size=43
struct C0052764a
{
    int fn_0052764a(int, int);
};

struct C00407b70
{
    int fn_00407b70(int);
};

extern char g_005d2090[];

struct Self00407bd0
{
    void fn_00407bd0(int a0, int a1);
};

void Self00407bd0::fn_00407bd0(int a0, int a1)
{
    int t1 = ((C0052764a*)(int)g_005d2090)->fn_0052764a((int)this, 0);
    if (t1) {
    ((C00407b70*)(int)this)->fn_00407b70(a1);
    // STAND-IN: unknown type, value read or written at +0x60, the structure is unknown
    *(int*)((int)this + 96) = a0;
    }
}
