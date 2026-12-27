// 0x0047d2a0 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0047d3c0 : fn_00404670
{
    fn_0047d3c0();
    // STAND-IN: fn_0047d3c0, pad of 68 bytes, members and their offsets unknown
    char pad[68];
};

fn_0047d3c0* fn_0047d2a0()
{
    return new fn_0047d3c0;
}
