// 0x0051c7b0 OPEN flags=/O2 /GX size=142
// OPEN: DIFFERENT size differs: the object's function "??0fn_0051c7b0@@QAE@H@Z" is 80 bytes, declared 142; DISTANCE order=20 size=62 slots=0 regs_local=0 regs_eval=0 bytes=32
struct C00443b00
{
    int fn_00448000();
};


struct B00522370
{
    B00522370(int);
    ~B00522370();
    virtual void v0();
};

struct fn_0051c7b0 : public B00522370
{
    fn_0051c7b0(int a0);
    virtual void v0();
};

fn_0051c7b0::fn_0051c7b0(int a0)
    : B00522370(a0)
{
    ((C00443b00*)(int)this)->fn_00448000();
}
