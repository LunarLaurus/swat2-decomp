// 0x00521550 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00521e90 : fn_00404670
{
    fn_00521e90();
    // STAND-IN: fn_00521e90, pad of 96 bytes, members and their offsets unknown
    char pad[96];
};

fn_00521e90* fn_00521550()
{
    return new fn_00521e90;
}
