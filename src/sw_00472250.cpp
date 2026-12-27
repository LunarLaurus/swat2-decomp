// 0x00472250 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004722f0 : fn_00404670
{
    fn_004722f0();
    // STAND-IN: fn_004722f0, pad of 292 bytes, members and their offsets unknown
    char pad[292];
};

fn_004722f0* fn_00472250()
{
    return new fn_004722f0;
}
