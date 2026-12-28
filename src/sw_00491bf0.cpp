// 0x00491bf0 OPEN flags=/O2 /GX size=156
// OPEN: DIFFERENT size differs: the object's function "??0fn_00491bf0@@QAE@H@Z" is 96 bytes, declared 156; DISTANCE order=29 size=60 slots=0 regs_local=3 regs_eval=0 bytes=46
struct C00527b24
{
    int fn_0052782a(int, int);
};


struct B00504a70
{
    B00504a70(int, int);
    ~B00504a70();
    virtual void v0();
};

struct fn_00491bf0 : public B00504a70
{
    fn_00491bf0(int a0);
    virtual void v0();
};

fn_00491bf0::fn_00491bf0(int a0)
    : B00504a70(610, a0)
{
    ((C00527b24*)(int)this)->fn_0052782a(610, a0);
}
