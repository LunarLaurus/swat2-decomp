// 0x00500de0 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00500e70 : fn_00404670
{
    fn_00500e70();
    // STAND-IN: fn_00500e70, pad of 388 bytes, members and their offsets unknown
    char pad[388];
};

fn_00500e70* fn_00500de0()
{
    return new fn_00500e70;
}
