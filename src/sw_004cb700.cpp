// 0x004cb700 OPEN flags=/O2 /GX size=134
// OPEN: DIFFERENT size differs: the object's function "??0fn_004cb700@@QAE@H@Z" is 96 bytes, declared 134; DISTANCE order=31 size=38 slots=0 regs_local=3 regs_eval=1 bytes=54
struct C00527b24
{
    int fn_005275de(int, int);
};


struct B00504a70
{
    B00504a70(int, int);
    ~B00504a70();
    virtual void v0();
};

struct fn_004cb700 : public B00504a70
{
    fn_004cb700(int a0);
    virtual void v0();
};

fn_004cb700::fn_004cb700(int a0)
    : B00504a70(610, a0)
{
    ((C00527b24*)(int)this)->fn_005275de(610, a0);
}
