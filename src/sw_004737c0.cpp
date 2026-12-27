// 0x004737c0 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004756d0 : fn_00404670
{
    fn_004756d0();
    // STAND-IN: fn_004756d0, pad of 32 bytes, members and their offsets unknown
    char pad[32];
};

fn_004756d0* fn_004737c0()
{
    return new fn_004756d0;
}
