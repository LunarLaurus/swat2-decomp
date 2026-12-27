// 0x00473730 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00475010 : fn_00404670
{
    fn_00475010();
    // STAND-IN: fn_00475010, pad of 32 bytes, members and their offsets unknown
    char pad[32];
};

fn_00475010* fn_00473730()
{
    return new fn_00475010;
}
