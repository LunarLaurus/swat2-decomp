// 0x0048edd0 MATCH flags=/O2 /GX size=80
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct b0_0054b870
{
    virtual void v0();
    // STAND-IN: b0_0054b870, 28 bytes, members and their offsets unknown
    char pad[28];
};

struct fn_005164b0 : public fn_00404670, public b0_0054b870
{
    fn_005164b0();
};

struct T005164b0_0054b870 : public fn_005164b0
{
    virtual void v0();
};

fn_005164b0* fn_0048edd0()
{
    return new T005164b0_0054b870;
}
