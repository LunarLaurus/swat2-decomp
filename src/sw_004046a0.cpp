// 0x004046a0 MATCH flags=/O2 /GX size=89
struct fn_005275cc
{
    ~fn_005275cc();
    // STAND-IN: fn_005275cc, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_00500ac0
{
    ~fn_00500ac0();
    // STAND-IN: fn_00500ac0, 48 bytes at +0x0, members unknown
    char pad[48];
};

struct fn_004046a0 : public fn_00500ac0
{
    fn_005275cc f_30;
    // STAND-IN: fn_004046a0, 16 bytes at +0x34, members unknown
    char pad_34[16];
    fn_005275cc f_44;
    ~fn_004046a0();
};

fn_004046a0::~fn_004046a0()
{
}
