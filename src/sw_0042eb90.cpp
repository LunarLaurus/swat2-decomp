// 0x0042eb90 OPEN flags=/O2 /GX size=94
// OPEN: DIFFERENT size differs: the object's function "??1fn_0042eb90@@QAE@XZ" is 96 bytes, declared 94 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=21 size=2 slots=0 regs_local=0 regs_eval=0 bytes=43
struct C00407dd0
{
    int fn_00407dd0(int);
};


struct B0043f2b0
{
    ~B0043f2b0();
    virtual void v0();
};

struct fn_0042eb90 : public B0043f2b0
{
    ~fn_0042eb90();
    virtual void v0();
};

fn_0042eb90::~fn_0042eb90()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x120, the structure is unknown
    ((C00407dd0*)*(int*)(*(int*)((int)this + 4) + 288))->fn_00407dd0(80);
}
