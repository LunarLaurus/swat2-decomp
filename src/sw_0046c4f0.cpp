// 0x0046c4f0 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0046c560 : fn_00404670
{
    fn_0046c560();
    // STAND-IN: fn_0046c560, pad of 148 bytes, members and their offsets unknown
    char pad[148];
};

fn_0046c560* fn_0046c4f0()
{
    return new fn_0046c560;
}
