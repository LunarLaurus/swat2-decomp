// 0x0048c610 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0048c670 : fn_00404670
{
    fn_0048c670();
    // STAND-IN: fn_0048c670, pad of 216 bytes, members and their offsets unknown
    char pad[216];
};

fn_0048c670* fn_0048c610()
{
    return new fn_0048c670;
}
