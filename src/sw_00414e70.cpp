// 0x00414e70 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00416d00 : fn_00404670
{
    fn_00416d00();
    char pad[28];
};

fn_00416d00* fn_00414e70()
{
    return new fn_00416d00;
}
