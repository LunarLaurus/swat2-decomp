// 0x005085d0 MATCH flags=/O2 size=77
struct C0052764a
{
    int fn_0052764a(int, int);
};

struct C00527656
{
    int fn_00527656(int);
};

struct C005084e0
{
    int fn_005084e0();
};

struct C00442aa0
{
    int fn_00442aa0(int);
};


struct Self005085d0
{
    void fn_005085d0(int a0);
};

void Self005085d0::fn_005085d0(int a0)
{
    int t1 = ((C0052764a*)((int)this + 516))->fn_0052764a(a0, 0);
    if (t1) {
    ((C00527656*)((int)this + 516))->fn_00527656(t1);
    // STAND-IN: unknown type, value read or written at +0x434, the structure is unknown
    if (a0 == *(int*)((int)this + 1076)) {
    // STAND-IN: unknown type, value read or written at +0x434, the structure is unknown
    *(int*)((int)this + 1076) = 0;
    ((C005084e0*)(int)this)->fn_005084e0();
    }
    ((C00442aa0*)a0)->fn_00442aa0(0);
    }
}
