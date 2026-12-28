// 0x00515ec0 OPEN flags=/O2 /GX size=105
// OPEN: DIFFERENT size differs: the object's function "??0fn_00515ec0@@QAE@XZ" is 80 bytes, declared 105; DISTANCE order=28 size=25 slots=0 regs_local=2 regs_eval=0 bytes=37
struct C00443b00
{
    int fn_0043ed50();
};


struct B00522370
{
    B00522370();
    ~B00522370();
    virtual void v0();
};

struct fn_00515ec0 : public B00522370
{
    fn_00515ec0();
    virtual void v0();
};

fn_00515ec0::fn_00515ec0()
{
    ((C00443b00*)(int)this)->fn_0043ed50();
}
