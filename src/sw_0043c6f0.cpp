// 0x0043c6f0 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_005436e8
{
    virtual void v0();
};

struct b1_005436e0
{
    virtual void v1();
    // STAND-IN: b1_005436e0, 28 bytes, members and their offsets unknown
    char pad[28];
};

struct fn_0043ed50 : public fn_00404670, public b0_005436e8, public b1_005436e0
{
    fn_0043ed50();
};

struct T0043ed50_005436e8 : public fn_0043ed50
{
    virtual void v0();
};

fn_0043ed50* fn_0043c6f0()
{
    return new T0043ed50_005436e8;
}
