// 0x00473850 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00476040 : fn_00404670
{
    fn_00476040();
    // STAND-IN: fn_00476040, pad of 32 bytes, members and their offsets unknown
    char pad[32];
};

fn_00476040* fn_00473850()
{
    return new fn_00476040;
}
