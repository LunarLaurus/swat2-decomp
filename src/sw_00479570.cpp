// 0x00479570 MATCH flags=/O2 /GX size=83
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_005498d0
{
    virtual void v0();
    // STAND-IN: b0_005498d0, 416 bytes, members and their offsets unknown
    char pad[416];
};

struct fn_005252d0 : public fn_00404670, public b0_005498d0
{
    fn_005252d0();
};

struct T005252d0_005498d0 : public fn_005252d0
{
    virtual void v0();
};

fn_005252d0* fn_00479570()
{
    return new T005252d0_005498d0;
}
