// 0x005179a0 MATCH flags=/O2 /GX size=83
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_00551dc0
{
    virtual void v0();
    // STAND-IN: b0_00551dc0, 380 bytes, members and their offsets unknown
    char pad[380];
};

struct fn_005252d0 : public fn_00404670, public b0_00551dc0
{
    fn_005252d0();
};

struct T005252d0_00551dc0 : public fn_005252d0
{
    virtual void v0();
};

fn_005252d0* fn_005179a0()
{
    return new T005252d0_00551dc0;
}
