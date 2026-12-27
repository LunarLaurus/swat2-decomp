// 0x00449270 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004492e0 : fn_00404670
{
    fn_004492e0();
    // STAND-IN: fn_004492e0, pad of 224 bytes, members and their offsets unknown
    char pad[224];
};

fn_004492e0* fn_00449270()
{
    return new fn_004492e0;
}
