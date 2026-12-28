// 0x004fb830 OPEN flags=/O2 /GX size=97
// OPEN: DIFFERENT size differs: the object's function "?fn_004fb830@@YAPAUfn_005275cc@@XZ" is 80 bytes, declared 97; DISTANCE order=28 size=17 slots=0 regs_local=2 regs_eval=0 bytes=43
struct fn_004fcaa0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_004fcaa0
{
    void __stdcall operator delete(void*);
};

struct b0_00542028
{
    virtual void v0();
    // STAND-IN: b0_00542028, 24 bytes, members and their offsets unknown
    char pad[24];
};

struct fn_005275cc : public fn_00404670, public b0_00542028
{
    fn_005275cc();
};

struct T005164b0_00542028 : public fn_005275cc
{
    virtual void v0();
};

fn_005275cc* fn_004fb830()
{
    return new T005164b0_00542028;
}
