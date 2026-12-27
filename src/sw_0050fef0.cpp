// 0x0050fef0 MATCH flags=/O2 size=62
struct C0052764a
{
    int fn_0052764a(int, int);
};

struct C00527638
{
    int fn_00527638(int);
};

extern int g_005d2fa0;

struct Self0050fef0
{
    void fn_0050fef0(int a0, int a1);
};

void Self0050fef0::fn_0050fef0(int a0, int a1)
{
    // STAND-IN: unknown type, value read or written at +0x1c8, the structure is unknown
    if (*(int*)(g_005d2fa0 + 456) == a1) {
    // STAND-IN: unknown type, value read or written at +0x324, the structure is unknown
    int t1 = ((C0052764a*)*(int*)((int)this + 804))->fn_0052764a(a0, 0);
    if (!t1) {
    // STAND-IN: unknown type, value read or written at +0x324, the structure is unknown
    ((C00527638*)*(int*)((int)this + 804))->fn_00527638(a0);
    }
    }
}
