// 0x00510560 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00510600 : fn_00404670
{
    fn_00510600();
    // STAND-IN: fn_00510600, pad of 764 bytes, members and their offsets unknown
    char pad[764];
};

fn_00510600* fn_00510560()
{
    return new fn_00510600;
}
