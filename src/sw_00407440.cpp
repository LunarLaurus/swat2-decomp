// 0x00407440 OPEN flags=/O2 /GX size=131
// OPEN: DIFFERENT size differs: the object's function "?fn_00407440@@YAPAUfn_005275de@@XZ" is 96 bytes, declared 131; DISTANCE order=43 size=35 slots=0 regs_local=0 regs_eval=0 bytes=57
struct fn_005277ac
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005277ac
{
    void __stdcall operator delete(void*);
};

struct fn_005275de : fn_00404670
{
    fn_005275de();
    char pad[28];
};

fn_005275de* fn_00407440()
{
    return new fn_005275de;
}
