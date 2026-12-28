// 0x004ee0b0 OPEN flags=/O2 /GX size=107
// OPEN: DIFFERENT byte 59 (address 0x004ee0eb) differs; DISTANCE order=10 size=0 slots=0 regs_local=0 regs_eval=0 bytes=7
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_0054f918
{
    virtual void v0();
    // STAND-IN: b0_0054f918, 56 bytes, members and their offsets unknown
    char pad[56];
};

struct fn_004ffad0 : public fn_00404670, public b0_0054f918
{
    fn_004ffad0();
};

struct T004ffad0_0054f918 : public fn_004ffad0
{
    int f_3c;
    // STAND-IN: T004ffad0_0054f918, 4 bytes at +0x40, members unknown
    char pad_40[4];
    T004ffad0_0054f918()
    {
        f_3c = 0;
    }
    virtual void v0();
};

fn_004ffad0* fn_004ee0b0()
{
    return new T004ffad0_0054f918;
}
