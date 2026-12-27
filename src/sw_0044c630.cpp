// 0x0044c630 MATCH flags=/O2 size=38
struct C00407b70
{
    int fn_00407b70(int);
};

struct C0044b7f0
{
    int fn_0044b7f0(int, int, int);
};

struct C005278b4
{
    int fn_005278b4();
};


struct Self0044c630
{
    void fn_0044c630();
};

void Self0044c630::fn_0044c630()
{
    // STAND-IN: unknown type, value read or written at +0x78, the structure is unknown
    ((C00407b70*)*(int*)((int)this + 120))->fn_00407b70(0);
    ((C0044b7f0*)(int)this)->fn_0044b7f0(3, 156, 18);
    ((C005278b4*)(int)this)->fn_005278b4();
}
