// 0x0048a020 MATCH flags=/O2 size=27
struct C0048a040
{
    int fn_0048a040();
};

struct C005278c0
{
    int fn_005278c0(int);
};

struct C00527662
{
    int fn_00527662();
};


struct Self0048a020
{
    void fn_0048a020();
};

void Self0048a020::fn_0048a020()
{
    ((C0048a040*)(int)this)->fn_0048a040();
    // STAND-IN: unknown type, value read or written at +0x70, the structure is unknown
    ((C005278c0*)*(int*)((int)this + 112))->fn_005278c0(1);
    ((C00527662*)(int)this)->fn_00527662();
}
