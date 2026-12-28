// 0x004828f0 OPEN flags=/O2 /GX size=78
// OPEN: DIFFERENT size differs: the object's function "??1fn_004828f0@@QAE@XZ" is 80 bytes, declared 78 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=13 size=2 slots=0 regs_local=0 regs_eval=0 bytes=23
struct fn_005277a6
{
    ~fn_005277a6();
    // STAND-IN: fn_005277a6, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_00527824
{
    ~fn_00527824();
    virtual void v0();
    // STAND-IN: fn_00527824, 48 bytes at +0x4, members unknown
    char pad[48];
};

struct fn_004828f0 : public fn_00527824
{
    fn_005277a6 f_34;
    ~fn_004828f0();
    virtual void v0();
};

fn_004828f0::~fn_004828f0()
{
}
