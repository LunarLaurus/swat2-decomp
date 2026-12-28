// 0x004b55e0 OPEN flags=/O2 /GX size=134
// OPEN: DIFFERENT size differs: the object's function "??0fn_004b55e0@@QAE@XZ" is 144 bytes, declared 134 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=54 size=10 slots=0 regs_local=4 regs_eval=0 bytes=67
struct C00472f70
{
    int fn_00527776(int, int, int);
};

struct C00472fd0
{
    int fn_00472fd0(int, int, int, int, int);
};


struct B00476d60
{
    B00476d60();
    ~B00476d60();
    virtual void v0();
};

struct fn_004b55e0 : public B00476d60
{
    fn_004b55e0();
    virtual void v0();
};

fn_004b55e0::fn_004b55e0()
{
    ((C00472f70*)(int)this)->fn_00527776(3, 1, 0);
    ((C00472f70*)(int)this)->fn_00527776(1, 1, 0);
    ((C00472f70*)(int)this)->fn_00527776(4, 1, 1);
    ((C00472fd0*)(int)this)->fn_00472fd0(0, 0, 4, 0, 2);
    ((C00472f70*)(int)this)->fn_00527776(0, 2, 0);
}
