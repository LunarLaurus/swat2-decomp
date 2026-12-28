// 0x004ee910 OPEN flags=/O2 /GX size=93
// OPEN: DIFFERENT size differs: the object's function "?fn_004ee910@@YAPAUfn_005275d2@@XZ" is 80 bytes, declared 93; DISTANCE order=11 size=13 slots=0 regs_local=0 regs_eval=0 bytes=18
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

struct fn_005275d2 : public fn_00404670, public b0_00542028
{
    fn_005275d2();
};

struct T005164b0_00542028 : public fn_005275d2
{
    virtual void v0();
};

fn_005275d2* fn_004ee910()
{
    return new T005164b0_00542028;
}
