// 0x004890b0 MATCH flags=/O2 /GX size=112
struct fn_00527cf2
{
    ~fn_00527cf2();
    // STAND-IN: fn_00527cf2, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_00489820
{
    ~fn_00489820();
    // STAND-IN: fn_00489820, 216 bytes, members and their offsets unknown
    char pad[216];
};

struct C004890b0
{
    fn_00489820 f_4;
    fn_00527cf2 f_dc;
    // STAND-IN: C004890b0, 24 bytes at +0xe0, members unknown
    char pad_e0[24];
    fn_00527cf2 f_f8;
    void fn_00489120();
    ~C004890b0();
    virtual void v0();
};

C004890b0::~C004890b0()
{
    fn_00489120();
}
