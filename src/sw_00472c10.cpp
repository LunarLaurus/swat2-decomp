// 0x00472c10 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00472c90 : fn_00404670
{
    fn_00472c90();
    // STAND-IN: fn_00472c90, pad of 172 bytes, members and their offsets unknown
    char pad[172];
};

fn_00472c90* fn_00472c10()
{
    return new fn_00472c90;
}
