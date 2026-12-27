// 0x004f6590 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004f6620 : fn_00404670
{
    fn_004f6620();
    // STAND-IN: fn_004f6620, pad of 60 bytes, members and their offsets unknown
    char pad[60];
};

fn_004f6620* fn_004f6590()
{
    return new fn_004f6620;
}
