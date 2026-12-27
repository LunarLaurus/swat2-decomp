// 0x00522370 MATCH flags=/O2 /GX size=117
struct D11c
{
    virtual void v0();
    virtual ~D11c();
};

struct fn_005275de
{
    ~fn_005275de();
    // STAND-IN: fn_005275de, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_00442790
{
    ~fn_00442790();
    virtual void v0();
    // STAND-IN: fn_00442790, 280 bytes at +0x4, members unknown
    char pad[280];
};

struct fn_00522370 : public fn_00442790
{
    D11c* f_11c;
    // STAND-IN: fn_00522370, 56 bytes at +0x120, members unknown
    char pad_120[56];
    fn_005275de f_158;
    ~fn_00522370();
    virtual void v0();
};

fn_00522370::~fn_00522370()
{
    if (f_11c) {
        delete f_11c;
        f_11c = 0;
    }
}
