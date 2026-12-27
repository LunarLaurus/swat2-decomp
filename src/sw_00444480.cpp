// 0x00444480 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00444510 : fn_00404670
{
    fn_00444510();
    // STAND-IN: fn_00444510, pad of 392 bytes, members and their offsets unknown
    char pad[392];
};

fn_00444510* fn_00444480()
{
    return new fn_00444510;
}
