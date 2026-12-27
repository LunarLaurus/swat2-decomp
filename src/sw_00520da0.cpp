// 0x00520da0 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00520e30 : fn_00404670
{
    fn_00520e30();
    // STAND-IN: fn_00520e30, pad of 28 bytes, members and their offsets unknown
    char pad[28];
};

fn_00520e30* fn_00520da0()
{
    return new fn_00520e30;
}
