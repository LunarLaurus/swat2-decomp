// 0x0043ecb0 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0043ed50 : fn_00404670
{
    fn_0043ed50();
    char pad[28];
};

fn_0043ed50* fn_0043ecb0()
{
    return new fn_0043ed50;
}
