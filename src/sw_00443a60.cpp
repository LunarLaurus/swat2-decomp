// 0x00443a60 MATCH flags=/O2 /GX size=80
struct C00443b00
{
    int fn_00443b00();
};


struct B00522370
{
    B00522370(int);
    ~B00522370();
    virtual void v0();
};

struct fn_00443a60 : public B00522370
{
    fn_00443a60(int a0);
    virtual void v0();
};

fn_00443a60::fn_00443a60(int a0)
    : B00522370(a0)
{
    ((C00443b00*)(int)this)->fn_00443b00();
}
