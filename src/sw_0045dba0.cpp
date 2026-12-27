// 0x0045dba0 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0045dc10 : fn_00404670
{
    fn_0045dc10();
    // STAND-IN: fn_0045dc10, pad of 776 bytes, members and their offsets unknown
    char pad[776];
};

fn_0045dc10* fn_0045dba0()
{
    return new fn_0045dc10;
}
