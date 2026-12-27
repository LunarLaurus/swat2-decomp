// 0x00473690 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00474970 : fn_00404670
{
    fn_00474970();
    // STAND-IN: fn_00474970, pad of 36 bytes, members and their offsets unknown
    char pad[36];
};

fn_00474970* fn_00473690()
{
    return new fn_00474970;
}
