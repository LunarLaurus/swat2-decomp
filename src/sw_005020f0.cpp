// 0x005020f0 OPEN flags=/O2 /GX size=96
// OPEN: DIFFERENT byte 24 (address 0x00502108) differs; DISTANCE order=27 size=0 slots=0 regs_local=0 regs_eval=0 bytes=54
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

struct fn_005020f0 : public B00504a70
{
    fn_005020f0(int a0);
    virtual void v0();
};

fn_005020f0::fn_005020f0(int a0)
    : B00504a70(610, a0)
{
    ((C00527b24*)(int)this)->fn_00527b24(610, a0);
}
