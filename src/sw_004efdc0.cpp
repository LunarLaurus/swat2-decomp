// 0x004efdc0 MATCH flags=/O2 /GX size=80
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_0054fb08
{
    virtual void v0();
    // STAND-IN: b0_0054fb08, 60 bytes, members and their offsets unknown
    char pad[60];
};

struct fn_004ffad0 : public fn_00404670, public b0_0054fb08
{
    fn_004ffad0();
};

struct T004ffad0_0054fb08 : public fn_004ffad0
{
    virtual void v0();
};

fn_004ffad0* fn_004efdc0()
{
    return new T004ffad0_0054fb08;
}
