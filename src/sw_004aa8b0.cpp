// 0x004aa8b0 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004afbe0 : fn_00404670
{
    fn_004afbe0();
    // STAND-IN: fn_004afbe0, pad of 460 bytes, members and their offsets unknown
    char pad[460];
};

fn_004afbe0* fn_004aa8b0()
{
    return new fn_004afbe0;
}
