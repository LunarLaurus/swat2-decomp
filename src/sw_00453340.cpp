// 0x00453340 MATCH flags=/O2 /GX size=86
struct fn_005275de
{
    ~fn_005275de();
    // STAND-IN: fn_005275de, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct B00541ed0
{
    ~B00541ed0() {}
    virtual void v0();
};

struct fn_00453340 : public B00541ed0
{
    fn_005275de f_4;
    fn_005275de f_8;
    ~fn_00453340();
    virtual void v0();
};

fn_00453340::~fn_00453340()
{
}
