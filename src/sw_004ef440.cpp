// 0x004ef440 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004ef4d0 : fn_00404670
{
    fn_004ef4d0();
    // STAND-IN: fn_004ef4d0, pad of 56 bytes, members and their offsets unknown
    char pad[56];
};

fn_004ef4d0* fn_004ef440()
{
    return new fn_004ef4d0;
}
