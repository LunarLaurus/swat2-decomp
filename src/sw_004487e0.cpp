// 0x004487e0 MATCH flags=/O2 /GX size=88
struct D70
{
    virtual void v0();
    virtual ~D70();
};

struct fn_0048ce90
{
    ~fn_0048ce90();
    virtual void v0();
    // STAND-IN: fn_0048ce90, 108 bytes at +0x4, members unknown
    char pad[108];
};

struct fn_004487e0 : public fn_0048ce90
{
    D70* f_70;
    ~fn_004487e0();
    virtual void v0();
};

fn_004487e0::~fn_004487e0()
{
    delete f_70;
}
