// 0x00515b70 OPEN flags=/O2 /GX size=86
// OPEN: DIFFERENT size differs: the object's function "??0fn_00515b70@@QAE@H@Z" is 80 bytes, declared 86; DISTANCE order=13 size=6 slots=0 regs_local=0 regs_eval=0 bytes=29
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

struct fn_00515b70 : public B00522370
{
    fn_00515b70(int a0);
    virtual void v0();
};

fn_00515b70::fn_00515b70(int a0)
    : B00522370(a0)
{
    ((C00443b00*)(int)this)->fn_00448000();
}
