// 0x004f0830 MATCH flags=/O2 /GX size=80
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_0054fbc8
{
    virtual void v0();
    // STAND-IN: b0_0054fbc8, 48 bytes, members and their offsets unknown
    char pad[48];
};

struct fn_004ffad0 : public fn_00404670, public b0_0054fbc8
{
    fn_004ffad0();
};

struct T004ffad0_0054fbc8 : public fn_004ffad0
{
    virtual void v0();
};

fn_004ffad0* fn_004f0830()
{
    return new T004ffad0_0054fbc8;
}
