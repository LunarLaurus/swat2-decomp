// 0x0048eb20 MATCH flags=/O2 /GX size=83
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_0054b760
{
    virtual void v0();
    // STAND-IN: b0_0054b760, 284 bytes, members and their offsets unknown
    char pad[284];
};

struct fn_00442580 : public fn_00404670, public b0_0054b760
{
    fn_00442580();
};

struct T00442580_0054b760 : public fn_00442580
{
    virtual void v0();
};

fn_00442580* fn_0048eb20()
{
    return new T00442580_0054b760;
}
