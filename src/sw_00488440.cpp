// 0x00488440 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004884c0 : fn_00404670
{
    fn_004884c0();
    // STAND-IN: fn_004884c0, pad of 384 bytes, members and their offsets unknown
    char pad[384];
};

fn_004884c0* fn_00488440()
{
    return new fn_004884c0;
}
