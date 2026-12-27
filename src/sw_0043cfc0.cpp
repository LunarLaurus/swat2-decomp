// 0x0043cfc0 MATCH flags=/O2 /GX size=71
struct fn_00527626
{
    ~fn_00527626();
    // STAND-IN: fn_00527626, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_0043f110
{
    ~fn_0043f110();
    // STAND-IN: fn_0043f110, 20 bytes at +0x0, members unknown
    char pad[20];
};

struct fn_0043cfc0 : public fn_0043f110
{
    fn_00527626 f_14;
    ~fn_0043cfc0();
};

fn_0043cfc0::~fn_0043cfc0()
{
}
