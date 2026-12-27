// 0x00409730 MATCH flags=/O2 /GX size=77
struct fn_00527626
{
    ~fn_00527626();
    // STAND-IN: fn_00527626, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_0043f110
{
    ~fn_0043f110();
    virtual void v0();
    // STAND-IN: fn_0043f110, 16 bytes at +0x4, members unknown
    char pad[16];
};

struct fn_00409730 : public fn_0043f110
{
    fn_00527626 f_14;
    ~fn_00409730();
    virtual void v0();
};

fn_00409730::~fn_00409730()
{
}
