// 0x004897b0 OPEN flags=/O2 /GX size=74
// OPEN: DIFFERENT size differs: the object's function "??0fn_004897b0@@QAE@XZ" is 80 bytes, declared 74 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=17 size=6 slots=0 regs_local=0 regs_eval=0 bytes=25
struct C00443b00
{
    int fn_0046c560();
};


struct B00522370
{
    B00522370();
    ~B00522370();
    virtual void v0();
};

struct fn_004897b0 : public B00522370
{
    fn_004897b0();
    virtual void v0();
};

fn_004897b0::fn_004897b0()
{
    ((C00443b00*)(int)this)->fn_0046c560();
}
