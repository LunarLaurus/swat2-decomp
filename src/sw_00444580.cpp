// 0x00444580 MATCH flags=/O2 /GX size=80
struct C00444620
{
    int fn_00444620();
};


struct B00522370
{
    B00522370(int);
    ~B00522370();
    virtual void v0();
};

struct fn_00444580 : public B00522370
{
    fn_00444580(int a0);
    virtual void v0();
};

fn_00444580::fn_00444580(int a0)
    : B00522370(a0)
{
    ((C00444620*)(int)this)->fn_00444620();
}
