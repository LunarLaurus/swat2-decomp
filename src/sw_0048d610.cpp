// 0x0048d610 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0048d680 : fn_00404670
{
    fn_0048d680();
    // STAND-IN: fn_0048d680, pad of 236 bytes, members and their offsets unknown
    char pad[236];
};

fn_0048d680* fn_0048d610()
{
    return new fn_0048d680;
}
