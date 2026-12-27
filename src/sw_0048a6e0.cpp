// 0x0048a6e0 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0048a760 : fn_00404670
{
    fn_0048a760();
    // STAND-IN: fn_0048a760, pad of 268 bytes, members and their offsets unknown
    char pad[268];
};

fn_0048a760* fn_0048a6e0()
{
    return new fn_0048a760;
}
