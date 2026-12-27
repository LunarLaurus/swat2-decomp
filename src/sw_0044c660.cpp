// 0x0044c660 MATCH flags=/O2 size=60
struct C00407b70
{
    int fn_00407b70(int);
};

struct C00479b60
{
    int fn_00479b60(int);
};

struct C0044b7f0
{
    int fn_0044b7f0(int, int, int);
};

struct C005278b4
{
    int fn_005278b4();
};

extern int g_005d2fa0;

struct Self0044c660
{
    void fn_0044c660();
};

void Self0044c660::fn_0044c660()
{
    // STAND-IN: unknown type, value read or written at +0x78, the structure is unknown
    ((C00407b70*)*(int*)((int)this + 120))->fn_00407b70(0);
    // STAND-IN: unknown type, value read or written at +0x444, the structure is unknown
    int t2 = ((C00479b60*)*(int*)(g_005d2fa0 + 1092))->fn_00479b60(0);
    if (t2) {
    ((C0044b7f0*)(int)this)->fn_0044b7f0(3, 155, 19);
    }
    ((C005278b4*)(int)this)->fn_005278b4();
}
