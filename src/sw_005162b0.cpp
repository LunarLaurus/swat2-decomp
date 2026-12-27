// 0x005162b0 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00516340 : fn_00404670
{
    fn_00516340();
    // STAND-IN: fn_00516340, pad of 24 bytes, members and their offsets unknown
    char pad[24];
};

fn_00516340* fn_005162b0()
{
    return new fn_00516340;
}
