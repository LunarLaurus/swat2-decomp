// 0x004bc570 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004bc680 : fn_00404670
{
    fn_004bc680();
    // STAND-IN: fn_004bc680, pad of 1012 bytes, members and their offsets unknown
    char pad[1012];
};

fn_004bc680* fn_004bc570()
{
    return new fn_004bc680;
}
