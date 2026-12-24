// 0x004319c0 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00431ed0 : fn_00404670
{
    fn_00431ed0();
    char pad[28];
};

fn_00431ed0* fn_004319c0()
{
    return new fn_00431ed0;
}
