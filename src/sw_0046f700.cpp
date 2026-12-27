// 0x0046f700 MATCH flags=/O2 /GX size=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0046f7a0 : fn_00404670
{
    fn_0046f7a0();
    // STAND-IN: fn_0046f7a0, pad of 392 bytes, members and their offsets unknown
    char pad[392];
};

fn_0046f7a0* fn_0046f700()
{
    return new fn_0046f7a0;
}
