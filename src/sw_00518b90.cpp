// 0x00518b90 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00518c20 : fn_00404670
{
    fn_00518c20();
    // STAND-IN: fn_00518c20, pad of 392 bytes, members and their offsets unknown
    char pad[392];
};

fn_00518c20* fn_00518b90()
{
    return new fn_00518c20;
}
