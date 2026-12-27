// 0x0048e950 MATCH flags=/O2 /GX size=89
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0048ef80 : public fn_00404670
{
    fn_0048ef80(int);
    // STAND-IN: fn_0048ef80, 60 bytes, members and their offsets unknown
    char pad[60];
};

fn_0048ef80* fn_0048e950()
{
    return new fn_0048ef80(22);
}
