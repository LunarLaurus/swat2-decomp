// 0x00521950 OPEN flags=/O2 /GX size=78
// OPEN: DIFFERENT size differs: the object's function "??1fn_00521950@@QAE@XZ" is 80 bytes, declared 78 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=13 size=2 slots=0 regs_local=0 regs_eval=0 bytes=15
struct fn_005275f0
{
    ~fn_005275f0();
    // STAND-IN: fn_005275f0, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_00527794
{
    ~fn_00527794();
    virtual void v0();
    // STAND-IN: fn_00527794, 48 bytes at +0x4, members unknown
    char pad[48];
};

struct fn_00521950 : public fn_00527794
{
    fn_005275f0 f_34;
    ~fn_00521950();
    virtual void v0();
};

fn_00521950::~fn_00521950()
{
}
