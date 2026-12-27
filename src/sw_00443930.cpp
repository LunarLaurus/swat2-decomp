// 0x00443930 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_004439c0 : fn_00404670
{
    fn_004439c0();
    // STAND-IN: fn_004439c0, pad of 388 bytes, members and their offsets unknown
    char pad[388];
};

fn_004439c0* fn_00443930()
{
    return new fn_004439c0;
}
