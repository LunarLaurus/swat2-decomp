// 0x0043ea30 MATCH flags=/O2 /GX size=101
struct D40
{
    virtual void v0();
    virtual ~D40();
};

struct fn_005275de
{
    ~fn_005275de();
    // STAND-IN: fn_005275de, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_00527824
{
    ~fn_00527824();
    virtual void v0();
    // STAND-IN: fn_00527824, 60 bytes at +0x4, members unknown
    char pad[60];
};

struct fn_0043ea30 : public fn_00527824
{
    D40* f_40;
    fn_005275de f_44;
    ~fn_0043ea30();
    virtual void v0();
};

fn_0043ea30::~fn_0043ea30()
{
    delete f_40;
}
