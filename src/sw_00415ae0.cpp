// 0x00415ae0 OPEN flags=/O2 /GX size=101
// OPEN: DIFFERENT size differs: the object's function "??0fn_00415ae0@@QAE@H@Z" is 80 bytes, declared 101; DISTANCE order=15 size=21 slots=0 regs_local=0 regs_eval=0 bytes=25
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

struct fn_00415ae0 : public B00522370
{
    fn_00415ae0(int a0);
    virtual void v0();
};

fn_00415ae0::fn_00415ae0(int a0)
    : B00522370(a0)
{
    ((C00443b00*)(int)this)->fn_00443b00();
}
