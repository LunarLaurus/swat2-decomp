// 0x00522270 OPEN flags=/O2 /GX size=130
// OPEN: DIFFERENT size differs: the object's function "??0fn_00522270@@QAE@H@Z" is 96 bytes, declared 130; DISTANCE order=32 size=34 slots=0 regs_local=3 regs_eval=0 bytes=55
struct C00527b24
{
    int fn_005277d6(int, int);
};


struct B00504a70
{
    B00504a70(int, int);
    ~B00504a70();
    virtual void v0();
};

struct fn_00522270 : public B00504a70
{
    fn_00522270(int a0);
    virtual void v0();
};

fn_00522270::fn_00522270(int a0)
    : B00504a70(610, a0)
{
    ((C00527b24*)(int)this)->fn_005277d6(610, a0);
}
