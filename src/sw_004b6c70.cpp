// 0x004b6c70 MATCH flags=/O2 /GX size=68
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
    // STAND-IN: B00541ed0, 12 bytes at +0x4, members unknown
    char pad[12];
};

struct fn_004b6c70 : public B00541ed0
{
    fn_005275de f_10;
    ~fn_004b6c70();
    virtual void v0();
};

fn_004b6c70::~fn_004b6c70()
{
}
