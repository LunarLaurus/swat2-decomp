// 0x00479640 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00479760 : fn_00404670
{
    fn_00479760();
    // STAND-IN: fn_00479760, pad of 284 bytes, members and their offsets unknown
    char pad[284];
};

fn_00479760* fn_00479640()
{
    return new fn_00479760;
}
