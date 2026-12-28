// 0x0046d860 OPEN flags=/O2 /GX size=102
// OPEN: DIFFERENT size differs: the object's function "??0fn_0046d860@@QAE@H@Z" is 80 bytes, declared 102; DISTANCE order=16 size=22 slots=0 regs_local=0 regs_eval=0 bytes=33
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

struct fn_0046d860 : public B00522370
{
    fn_0046d860(int a0);
    virtual void v0();
};

fn_0046d860::fn_0046d860(int a0)
    : B00522370(a0)
{
    ((C00443b00*)(int)this)->fn_00448000();
}
