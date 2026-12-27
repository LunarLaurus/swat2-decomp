// 0x0043f6a0 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0043f8a0 : fn_00404670
{
    fn_0043f8a0();
    // STAND-IN: fn_0043f8a0, pad of 476 bytes, members and their offsets unknown
    char pad[476];
};

fn_0043f8a0* fn_0043f6a0()
{
    return new fn_0043f8a0;
}
