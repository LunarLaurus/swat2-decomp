// 0x0046c2b0 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0046c320 : fn_00404670
{
    fn_0046c320();
    // STAND-IN: fn_0046c320, pad of 88 bytes, members and their offsets unknown
    char pad[88];
};

fn_0046c320* fn_0046c2b0()
{
    return new fn_0046c320;
}
