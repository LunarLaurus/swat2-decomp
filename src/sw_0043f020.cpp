// 0x0043f020 OPEN flags=/O2 /GX size=82
// OPEN: DIFFERENT size differs: the object's function "?fn_0043f020@@YAPAUfn_00527776@@XZ" is 80 bytes, declared 82; DISTANCE order=19 size=2 slots=0 regs_local=0 regs_eval=1 bytes=41
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_00542028
{
    virtual void v0();
    // STAND-IN: b0_00542028, 24 bytes, members and their offsets unknown
    char pad[24];
};

struct fn_00527776 : public fn_00404670, public b0_00542028
{
    fn_00527776();
};

struct T005164b0_00542028 : public fn_00527776
{
    virtual void v0();
};

fn_00527776* fn_0043f020()
{
    return new T005164b0_00542028;
}
