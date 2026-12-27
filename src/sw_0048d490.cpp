// 0x0048d490 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0048d510 : fn_00404670
{
    fn_0048d510();
    // STAND-IN: fn_0048d510, pad of 220 bytes, members and their offsets unknown
    char pad[220];
};

fn_0048d510* fn_0048d490()
{
    return new fn_0048d510;
}
