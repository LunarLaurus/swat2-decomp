// 0x004e7e90 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004e7f20 : fn_00404670
{
    fn_004e7f20();
    // STAND-IN: fn_004e7f20, pad of 52 bytes, members and their offsets unknown
    char pad[52];
};

fn_004e7f20* fn_004e7e90()
{
    return new fn_004e7f20;
}
