// 0x00489820 MATCH flags=/O2 /GX size=77
struct fn_0046c5f0
{
    ~fn_0046c5f0();
    // STAND-IN: fn_0046c5f0, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_00527824
{
    ~fn_00527824();
    virtual void v0();
    // STAND-IN: fn_00527824, 64 bytes at +0x4, members unknown
    char pad[64];
};

struct fn_00489820 : public fn_00527824
{
    fn_0046c5f0 f_44;
    ~fn_00489820();
    virtual void v0();
};

fn_00489820::~fn_00489820()
{
}
