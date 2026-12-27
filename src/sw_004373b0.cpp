// 0x004373b0 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_005457b0
{
    virtual void v0();
};

struct b1_005457a8
{
    virtual void v1();
    // STAND-IN: b1_005457a8, 112 bytes, members and their offsets unknown
    char pad[112];
};

struct fn_0043ed50 : public fn_00404670, public b0_005457b0, public b1_005457a8
{
    fn_0043ed50();
};

struct T0043ed50_005457b0 : public fn_0043ed50
{
    virtual void v0();
};

fn_0043ed50* fn_004373b0()
{
    return new T0043ed50_005457b0;
}
