// 0x00449700 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00449770 : fn_00404670
{
    fn_00449770();
    // STAND-IN: fn_00449770, pad of 244 bytes, members and their offsets unknown
    char pad[244];
};

fn_00449770* fn_00449700()
{
    return new fn_00449770;
}
