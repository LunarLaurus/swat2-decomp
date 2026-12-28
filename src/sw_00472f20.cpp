// 0x00472f20 OPEN flags=/O2 /GX size=80
// OPEN: DIFFERENT byte 23 (address 0x00472f37) differs; DISTANCE order=18 size=0 slots=0 regs_local=0 regs_eval=2 bytes=36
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

struct fn_004730d0 : public fn_00404670, public b0_00542028
{
    fn_004730d0();
};

struct T005164b0_00542028 : public fn_004730d0
{
    virtual void v0();
};

fn_004730d0* fn_00472f20()
{
    return new T005164b0_00542028;
}
