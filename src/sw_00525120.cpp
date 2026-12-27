// 0x00525120 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_005252d0 : fn_00404670
{
    fn_005252d0();
    // STAND-IN: fn_005252d0, pad of 336 bytes, members and their offsets unknown
    char pad[336];
};

fn_005252d0* fn_00525120()
{
    return new fn_005252d0;
}
