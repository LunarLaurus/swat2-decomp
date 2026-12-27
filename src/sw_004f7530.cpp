// 0x004f7530 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004f75c0 : fn_00404670
{
    fn_004f75c0();
    // STAND-IN: fn_004f75c0, pad of 52 bytes, members and their offsets unknown
    char pad[52];
};

fn_004f75c0* fn_004f7530()
{
    return new fn_004f75c0;
}
