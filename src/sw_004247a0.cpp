// 0x004247a0 OPEN flags=/O2 /GX size=119
// OPEN: DIFFERENT size differs: the object's function "?fn_004247a0@@YAPAUfn_00408b30@@XZ" is 96 bytes, declared 119; DISTANCE order=22 size=23 slots=0 regs_local=0 regs_eval=0 bytes=53
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_00542658
{
    virtual void v0();
};

struct b1_00542654
{
    virtual void v1();
    // STAND-IN: b1_00542654, 32 bytes, members and their offsets unknown
    char pad[32];
};

struct fn_00408b30 : public fn_00404670, public b0_00542658, public b1_00542654
{
    fn_00408b30();
};

struct T0043ed50_00542658 : public fn_00408b30
{
    virtual void v0();
};

fn_00408b30* fn_004247a0()
{
    return new T0043ed50_00542658;
}
