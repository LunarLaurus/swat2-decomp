// 0x004cde70 MATCH flags=/O2 /GX size=80
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_0054e3c0
{
    virtual void v0();
    // STAND-IN: b0_0054e3c0, 32 bytes, members and their offsets unknown
    char pad[32];
};

struct fn_00516340 : public fn_00404670, public b0_0054e3c0
{
    fn_00516340();
};

struct T00516340_0054e3c0 : public fn_00516340
{
    virtual void v0();
};

fn_00516340* fn_004cde70()
{
    return new T00516340_0054e3c0;
}
