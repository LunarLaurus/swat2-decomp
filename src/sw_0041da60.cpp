// 0x0041da60 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_00543620
{
    virtual void v0();
};

struct b1_00543618
{
    virtual void v1();
    // STAND-IN: b1_00543618, 32 bytes, members and their offsets unknown
    char pad[32];
};

struct fn_0043ed50 : public fn_00404670, public b0_00543620, public b1_00543618
{
    fn_0043ed50();
};

struct T0043ed50_00543620 : public fn_0043ed50
{
    virtual void v0();
};

fn_0043ed50* fn_0041da60()
{
    return new T0043ed50_00543620;
}
