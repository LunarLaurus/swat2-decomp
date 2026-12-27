// 0x00473570 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00474120 : fn_00404670
{
    fn_00474120();
    // STAND-IN: fn_00474120, pad of 32 bytes, members and their offsets unknown
    char pad[32];
};

fn_00474120* fn_00473570()
{
    return new fn_00474120;
}
