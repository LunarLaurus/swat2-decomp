// 0x0050b670 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0050b710 : fn_00404670
{
    fn_0050b710();
    // STAND-IN: fn_0050b710, pad of 1004 bytes, members and their offsets unknown
    char pad[1004];
};

fn_0050b710* fn_0050b670()
{
    return new fn_0050b710;
}
