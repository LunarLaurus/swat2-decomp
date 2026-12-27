// 0x004ab240 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004b0480 : fn_00404670
{
    fn_004b0480();
    // STAND-IN: fn_004b0480, pad of 460 bytes, members and their offsets unknown
    char pad[460];
};

fn_004b0480* fn_004ab240()
{
    return new fn_004b0480;
}
