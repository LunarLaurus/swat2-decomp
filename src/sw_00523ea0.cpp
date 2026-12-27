// 0x00523ea0 MATCH flags=/O2 /GX size=79
struct D20
{
    virtual void v0();
    virtual ~D20();
};

struct B00542428
{
    ~B00542428() {}
    virtual void v0();
    // STAND-IN: B00542428, 28 bytes at +0x4, members unknown
    char pad[28];
};

struct fn_00523ea0 : public B00542428
{
    D20* f_20;
    ~fn_00523ea0();
    virtual void v0();
};

fn_00523ea0::~fn_00523ea0()
{
    delete f_20;
}
