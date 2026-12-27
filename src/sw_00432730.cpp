// 0x00432730 MATCH flags=/O2 /GX size=87
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_00544990
{
    virtual void v0();
    // STAND-IN: b0_00544990, 24 bytes, members and their offsets unknown
    char pad[24];
};

struct fn_005164b0 : public fn_00404670, public b0_00544990
{
    fn_005164b0();
};

struct T005164b0_00544990 : public fn_005164b0
{
    int f_1c;
    T005164b0_00544990()
    {
        f_1c = 10000;
    }
    virtual void v0();
};

fn_005164b0* fn_00432730()
{
    return new T005164b0_00544990;
}
