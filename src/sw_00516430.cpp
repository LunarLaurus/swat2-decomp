// 0x00516430 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_005164b0 : fn_00404670
{
    fn_005164b0();
    // STAND-IN: fn_005164b0, pad of 28 bytes, members and their offsets unknown
    char pad[28];
};

fn_005164b0* fn_00516430()
{
    return new fn_005164b0;
}
