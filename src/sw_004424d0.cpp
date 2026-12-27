// 0x004424d0 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00442580 : fn_00404670
{
    fn_00442580();
    // STAND-IN: fn_00442580, pad of 284 bytes, members and their offsets unknown
    char pad[284];
};

fn_00442580* fn_004424d0()
{
    return new fn_00442580;
}
