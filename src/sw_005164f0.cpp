// 0x005164f0 OPEN flags=/O2 /GX size=94
// OPEN: DIFFERENT size differs: the object's function "??1fn_005164f0@@QAE@XZ" is 96 bytes, declared 94 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=19 size=2 slots=0 regs_local=0 regs_eval=0 bytes=33
struct D70
{
    virtual void v0();
    virtual ~D70();
};

struct fn_0043f110
{
    ~fn_0043f110();
    virtual void v0();
    // STAND-IN: fn_0043f110, 108 bytes at +0x4, members unknown
    char pad[108];
};

struct fn_005164f0 : public fn_0043f110
{
    D70* f_70;
    ~fn_005164f0();
    virtual void v0();
};

fn_005164f0::~fn_005164f0()
{
    delete f_70;
}
