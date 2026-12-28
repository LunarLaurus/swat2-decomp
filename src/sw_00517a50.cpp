// 0x00517a50 OPEN flags=/O2 /GX size=89
// OPEN: DIFFERENT size differs: the object's function "??0fn_00517a50@@QAE@H@Z" is 80 bytes, declared 89; DISTANCE order=14 size=9 slots=0 regs_local=0 regs_eval=0 bytes=14
struct C00443b00
{
    int fn_005272b0();
};


struct B00522370
{
    B00522370(int);
    ~B00522370();
    virtual void v0();
};

struct fn_00517a50 : public B00522370
{
    fn_00517a50(int a0);
    virtual void v0();
};

fn_00517a50::fn_00517a50(int a0)
    : B00522370(a0)
{
    ((C00443b00*)(int)this)->fn_005272b0();
}
