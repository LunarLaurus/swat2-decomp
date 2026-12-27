// 0x0043f110 MATCH flags=/O2 /GX size=99
struct Dc
{
    virtual void v0();
    virtual ~Dc();
};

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
    // STAND-IN: B00541ed0, 8 bytes at +0x4, members unknown
    char pad[8];
};

struct fn_0043f110 : public B00541ed0
{
    Dc* f_c;
    fn_005275de f_10;
    ~fn_0043f110();
    virtual void v0();
};

fn_0043f110::~fn_0043f110()
{
    if (f_c) {
        delete f_c;
        f_c = 0;
    }
}
