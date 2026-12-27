// 0x004d15d0 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004d1640 : fn_00404670
{
    fn_004d1640();
    // STAND-IN: fn_004d1640, pad of 276 bytes, members and their offsets unknown
    char pad[276];
};

fn_004d1640* fn_004d15d0()
{
    return new fn_004d1640;
}
