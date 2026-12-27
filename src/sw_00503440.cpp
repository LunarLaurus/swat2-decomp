// 0x00503440 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_005034d0 : fn_00404670
{
    fn_005034d0();
    // STAND-IN: fn_005034d0, pad of 388 bytes, members and their offsets unknown
    char pad[388];
};

fn_005034d0* fn_00503440()
{
    return new fn_005034d0;
}
