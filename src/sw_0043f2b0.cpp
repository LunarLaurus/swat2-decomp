// 0x0043f2b0 MATCH flags=/O2 /GX size=95
struct D14
{
    virtual void v0();
    virtual ~D14();
};

struct fn_0043f110
{
    ~fn_0043f110();
    virtual void v0();
    // STAND-IN: fn_0043f110, 16 bytes at +0x4, members unknown
    char pad[16];
};

struct fn_0043f2b0 : public fn_0043f110
{
    D14* f_14;
    ~fn_0043f2b0();
    virtual void v0();
};

fn_0043f2b0::~fn_0043f2b0()
{
    if (f_14) {
        delete f_14;
        f_14 = 0;
    }
}
