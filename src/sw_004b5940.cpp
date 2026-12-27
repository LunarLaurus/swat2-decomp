// 0x004b5940 MATCH flags=/O2 /GX size=70
struct B00541ed0
{
    ~B00541ed0() {}
    virtual void v0();
};

struct fn_004b5940 : public B00541ed0
{
    void fn_00527890();
    ~fn_004b5940();
    virtual void v0();
};

fn_004b5940::~fn_004b5940()
{
    fn_00527890();
}
