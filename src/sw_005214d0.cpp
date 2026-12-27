// 0x005214d0 MATCH flags=/O2 /GX size=89
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00521840 : public fn_00404670
{
    fn_00521840(int);
    // STAND-IN: fn_00521840, 96 bytes, members and their offsets unknown
    char pad[96];
};

fn_00521840* fn_005214d0()
{
    return new fn_00521840(0);
}
