// 0x0046cb70 MATCH flags=/O2 /GX size=130
struct fn_00448090
{
    ~fn_00448090();
    // STAND-IN: fn_00448090, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_00504a70
{
    ~fn_00504a70();
    virtual void v0();
    // STAND-IN: fn_00504a70, 108 bytes at +0x4, members unknown
    char pad[108];
};

struct fn_0046cb70 : public fn_00504a70
{
    fn_00448090 f_70;
    // STAND-IN: fn_0046cb70, 76 bytes at +0x74, members unknown
    char pad_74[76];
    fn_00448090 f_c0;
    // STAND-IN: fn_0046cb70, 76 bytes at +0xc4, members unknown
    char pad_c4[76];
    fn_00448090 f_110;
    // STAND-IN: fn_0046cb70, 76 bytes at +0x114, members unknown
    char pad_114[76];
    fn_00448090 f_160;
    ~fn_0046cb70();
    virtual void v0();
};

fn_0046cb70::~fn_0046cb70()
{
}
