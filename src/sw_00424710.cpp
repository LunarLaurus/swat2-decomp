// 0x00424710 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_00543f00
{
    virtual void v0();
};

struct b1_00543ef8
{
    virtual void v1();
    // STAND-IN: b1_00543ef8, 32 bytes, members and their offsets unknown
    char pad[32];
};

struct fn_0043ed50 : public fn_00404670, public b0_00543f00, public b1_00543ef8
{
    fn_0043ed50();
};

struct T0043ed50_00543f00 : public fn_0043ed50
{
    virtual void v0();
};

fn_0043ed50* fn_00424710()
{
    return new T0043ed50_00543f00;
}
