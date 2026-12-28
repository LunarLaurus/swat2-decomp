// 0x00505420 OPEN flags=/O2 /GX size=151
// OPEN: DIFFERENT size differs: the object's function "??0fn_00505420@@QAE@H@Z" is 96 bytes, declared 151; DISTANCE order=35 size=55 slots=0 regs_local=2 regs_eval=0 bytes=46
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

struct fn_00505420 : public B00504a70
{
    fn_00505420(int a0);
    virtual void v0();
};

fn_00505420::fn_00505420(int a0)
    : B00504a70(610, a0)
{
    ((C00527b24*)(int)this)->fn_00527b24(610, a0);
}
