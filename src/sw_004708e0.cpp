// 0x004708e0 MATCH flags=/O2 /GX size=77
struct fn_005275de
{
    ~fn_005275de();
    // STAND-IN: fn_005275de, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_00527caa
{
    ~fn_00527caa();
    virtual void v0();
    // STAND-IN: fn_00527caa, 16 bytes at +0x4, members unknown
    char pad[16];
};

struct fn_004708e0 : public fn_00527caa
{
    fn_005275de f_14;
    ~fn_004708e0();
    virtual void v0();
};

fn_004708e0::~fn_004708e0()
{
}
