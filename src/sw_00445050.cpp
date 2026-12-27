// 0x00445050 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00444f50 : fn_00404670
{
    fn_00444f50();
    // STAND-IN: fn_00444f50, pad of 60 bytes, members and their offsets unknown
    char pad[60];
};

fn_00444f50* fn_00445050()
{
    return new fn_00444f50;
}
