// 0x00521680 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00522020 : fn_00404670
{
    fn_00522020();
    // STAND-IN: fn_00522020, pad of 96 bytes, members and their offsets unknown
    char pad[96];
};

fn_00522020* fn_00521680()
{
    return new fn_00522020;
}
