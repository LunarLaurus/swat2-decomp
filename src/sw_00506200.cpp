// 0x00506200 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_005062a0 : fn_00404670
{
    fn_005062a0();
    // STAND-IN: fn_005062a0, pad of 88 bytes, members and their offsets unknown
    char pad[88];
};

fn_005062a0* fn_00506200()
{
    return new fn_005062a0;
}
