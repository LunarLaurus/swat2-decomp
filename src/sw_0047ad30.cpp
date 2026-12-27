// 0x0047ad30 MATCH flags=/O2 /GX size=80
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_00549a08
{
    virtual void v0();
    // STAND-IN: b0_00549a08, 24 bytes, members and their offsets unknown
    char pad[24];
};

struct fn_005164b0 : public fn_00404670, public b0_00549a08
{
    fn_005164b0();
};

struct T005164b0_00549a08 : public fn_005164b0
{
    virtual void v0();
};

fn_005164b0* fn_0047ad30()
{
    return new T005164b0_00549a08;
}
