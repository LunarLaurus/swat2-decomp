// 0x00476d70 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00476e00 : fn_00404670
{
    fn_00476e00();
    // STAND-IN: fn_00476e00, pad of 384 bytes, members and their offsets unknown
    char pad[384];
};

fn_00476e00* fn_00476d70()
{
    return new fn_00476e00;
}
