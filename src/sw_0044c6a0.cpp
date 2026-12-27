// 0x0044c6a0 MATCH flags=/O2 size=43
struct C00407b70
{
    int fn_00407b70(int);
};

struct C00479d10
{
    int fn_00479d10(int);
};

struct C005278b4
{
    int fn_005278b4();
};

extern int g_005d2fa0;

struct Self0044c6a0
{
    void fn_0044c6a0();
};

void Self0044c6a0::fn_0044c6a0()
{
    // STAND-IN: unknown type, value read or written at +0x78, the structure is unknown
    ((C00407b70*)*(int*)((int)this + 120))->fn_00407b70(0);
    // STAND-IN: unknown type, value read or written at +0x444, the structure is unknown
    ((C00479d10*)*(int*)(g_005d2fa0 + 1092))->fn_00479d10(209);
    ((C005278b4*)(int)this)->fn_005278b4();
}
