// 0x004c9ea0 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004c9fb0 : fn_00404670
{
    fn_004c9fb0();
    // STAND-IN: fn_004c9fb0, pad of 1036 bytes, members and their offsets unknown
    char pad[1036];
};

fn_004c9fb0* fn_004c9ea0()
{
    return new fn_004c9fb0;
}
