// 0x004a9a70 OPEN flags=/O2 /GX size=129
// OPEN: DIFFERENT size differs: the object's function "??0fn_004a9a70@@QAE@H@Z" is 80 bytes, declared 129; DISTANCE order=19 size=49 slots=0 regs_local=0 regs_eval=0 bytes=33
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

struct fn_004a9a70 : public B00522370
{
    fn_004a9a70(int a0);
    virtual void v0();
};

fn_004a9a70::fn_004a9a70(int a0)
    : B00522370(a0)
{
    ((C00443b00*)(int)this)->fn_00448000();
}
