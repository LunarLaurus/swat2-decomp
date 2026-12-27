// 0x0048e510 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0048e6b0 : fn_00404670
{
    fn_0048e6b0();
    // STAND-IN: fn_0048e6b0, pad of 288 bytes, members and their offsets unknown
    char pad[288];
};

fn_0048e6b0* fn_0048e510()
{
    return new fn_0048e6b0;
}
