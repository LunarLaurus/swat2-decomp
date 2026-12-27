// 0x0043bee0 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_00545cb0
{
    virtual void v0();
};

struct b1_00545ca8
{
    virtual void v1();
    // STAND-IN: b1_00545ca8, 52 bytes, members and their offsets unknown
    char pad[52];
};

struct fn_0043ed50 : public fn_00404670, public b0_00545cb0, public b1_00545ca8
{
    fn_0043ed50();
};

struct T0043ed50_00545cb0 : public fn_0043ed50
{
    virtual void v0();
};

fn_0043ed50* fn_0043bee0()
{
    return new T0043ed50_00545cb0;
}
