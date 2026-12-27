// 0x00442440 MATCH flags=/O2 /GX size=70
struct B00541ed0
{
    ~B00541ed0() {}
    virtual void v0();
};

struct fn_00442440 : public B00541ed0
{
    void fn_00527890();
    ~fn_00442440();
    virtual void v0();
};

fn_00442440::~fn_00442440()
{
    fn_00527890();
}
