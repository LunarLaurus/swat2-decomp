// 0x0046f620 MATCH flags=/O2 /GX size=93
struct C00527b24
{
    int fn_00527b24(int, int);
};


struct B00504a70
{
    B00504a70(int, int);
    ~B00504a70();
    virtual void v0();
};

struct fn_0046f620 : public B00504a70
{
    fn_0046f620(int a0);
    virtual void v0();
};

fn_0046f620::fn_0046f620(int a0)
    : B00504a70(610, a0)
{
    ((C00527b24*)(int)this)->fn_00527b24(610, a0);
}
