// 0x00492690 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00492700 : fn_00404670
{
    fn_00492700();
    // STAND-IN: fn_00492700, pad of 5116 bytes, members and their offsets unknown
    char pad[5116];
};

fn_00492700* fn_00492690()
{
    return new fn_00492700;
}
