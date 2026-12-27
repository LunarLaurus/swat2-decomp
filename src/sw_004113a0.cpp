// 0x004113a0 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_00542680
{
    virtual void v0();
};

struct b1_0054267c
{
    virtual void v1();
    // STAND-IN: b1_0054267c, 40 bytes, members and their offsets unknown
    char pad[40];
};

struct fn_0043ed50 : public fn_00404670, public b0_00542680, public b1_0054267c
{
    fn_0043ed50();
};

struct T0043ed50_00542680 : public fn_0043ed50
{
    virtual void v0();
};

fn_0043ed50* fn_004113a0()
{
    return new T0043ed50_00542680;
}
