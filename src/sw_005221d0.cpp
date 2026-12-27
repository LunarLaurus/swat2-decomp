// 0x005221d0 MATCH flags=/O2 /GX size=83
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_00552630
{
    virtual void v0();
    // STAND-IN: b0_00552630, 380 bytes, members and their offsets unknown
    char pad[380];
};

struct fn_00522300 : public fn_00404670, public b0_00552630
{
    fn_00522300();
};

struct T00522300_00552630 : public fn_00522300
{
    virtual void v0();
};

fn_00522300* fn_005221d0()
{
    return new T00522300_00552630;
}
