// 0x0046c3e0 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0046c460 : fn_00404670
{
    fn_0046c460();
    // STAND-IN: fn_0046c460, pad of 200 bytes, members and their offsets unknown
    char pad[200];
};

fn_0046c460* fn_0046c3e0()
{
    return new fn_0046c460;
}
