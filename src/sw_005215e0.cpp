// 0x005215e0 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00521f60 : fn_00404670
{
    fn_00521f60();
    // STAND-IN: fn_00521f60, pad of 96 bytes, members and their offsets unknown
    char pad[96];
};

fn_00521f60* fn_005215e0()
{
    return new fn_00521f60;
}
