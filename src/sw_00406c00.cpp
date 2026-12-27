// 0x00406c00 MATCH flags=/O2 /GX size=77
struct fn_005277a6
{
    ~fn_005277a6();
    // STAND-IN: fn_005277a6, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_00527794
{
    ~fn_00527794();
    virtual void v0();
    // STAND-IN: fn_00527794, 48 bytes at +0x4, members unknown
    char pad[48];
};

struct fn_00406c00 : public fn_00527794
{
    fn_005277a6 f_34;
    ~fn_00406c00();
    virtual void v0();
};

fn_00406c00::~fn_00406c00()
{
}
