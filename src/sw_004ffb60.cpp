// 0x004ffb60 MATCH flags=/O2 /GX size=68
struct fn_005275f0
{
    ~fn_005275f0();
    // STAND-IN: fn_005275f0, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct B00541ed0
{
    ~B00541ed0() {}
    virtual void v0();
    // STAND-IN: B00541ed0, 12 bytes at +0x4, members unknown
    char pad[12];
};

struct fn_004ffb60 : public B00541ed0
{
    fn_005275f0 f_10;
    ~fn_004ffb60();
    virtual void v0();
};

fn_004ffb60::~fn_004ffb60()
{
}
