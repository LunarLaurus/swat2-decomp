// 0x004b5b40 MATCH flags=/O2 /GX size=68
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
    // STAND-IN: B00541ed0, 4 bytes at +0x4, members unknown
    char pad[4];
};

struct fn_004b5b40 : public B00541ed0
{
    fn_005275de f_8;
    ~fn_004b5b40();
    virtual void v0();
};

fn_004b5b40::~fn_004b5b40()
{
}
