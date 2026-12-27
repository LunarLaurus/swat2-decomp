// 0x0045a9b0 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0045aa20 : fn_00404670
{
    fn_0045aa20();
    // STAND-IN: fn_0045aa20, pad of 884 bytes, members and their offsets unknown
    char pad[884];
};

fn_0045aa20* fn_0045a9b0()
{
    return new fn_0045aa20;
}
