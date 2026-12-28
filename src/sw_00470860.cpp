// 0x00470860 OPEN flags=/O2 /GX size=88
// OPEN: DIFFERENT size differs: the object's function "??0fn_00470860@@QAE@XZ" is 80 bytes, declared 88; DISTANCE order=19 size=8 slots=0 regs_local=0 regs_eval=0 bytes=31
struct C00443b00
{
    int fn_00443b00();
};


struct B00522370
{
    B00522370();
    ~B00522370();
    virtual void v0();
};

struct fn_00470860 : public B00522370
{
    fn_00470860();
    virtual void v0();
};

fn_00470860::fn_00470860()
{
    ((C00443b00*)(int)this)->fn_00443b00();
}
