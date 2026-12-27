// 0x0048e9e0 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0048f170 : fn_00404670
{
    fn_0048f170();
    // STAND-IN: fn_0048f170, pad of 336 bytes, members and their offsets unknown
    char pad[336];
};

fn_0048f170* fn_0048e9e0()
{
    return new fn_0048f170;
}
