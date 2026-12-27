// 0x00440730 MATCH flags=/O2 /GX size=77
struct fn_005275cc
{
    ~fn_005275cc();
    // STAND-IN: fn_005275cc, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_00500ac0
{
    ~fn_00500ac0();
    virtual void v0();
    // STAND-IN: fn_00500ac0, 36 bytes at +0x4, members unknown
    char pad[36];
};

struct fn_00440730 : public fn_00500ac0
{
    fn_005275cc f_28;
    ~fn_00440730();
    virtual void v0();
};

fn_00440730::~fn_00440730()
{
}
