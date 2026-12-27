// 0x00479360 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004793e0 : fn_00404670
{
    fn_004793e0();
    // STAND-IN: fn_004793e0, pad of 144 bytes, members and their offsets unknown
    char pad[144];
};

fn_004793e0* fn_00479360()
{
    return new fn_004793e0;
}
