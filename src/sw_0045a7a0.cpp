// 0x0045a7a0 OPEN flags=/O2 /GX size=136
// OPEN: DIFFERENT size differs: the object's function "??1fn_0045a7a0@@QAE@XZ" is 112 bytes, declared 136; DISTANCE order=33 size=24 slots=0 regs_local=0 regs_eval=3 bytes=54
struct D40
{
    virtual void v0();
    virtual ~D40();
};

struct fn_00527794
{
    ~fn_00527794();
    // STAND-IN: fn_00527794, 4 bytes, members and their offsets unknown
    char pad[4];
};

struct fn_00470490
{
    ~fn_00470490();
    virtual void v0();
    // STAND-IN: fn_00470490, 60 bytes at +0x4, members unknown
    char pad[60];
};

struct fn_0045a7a0 : public fn_00470490
{
    D40* f_40;
    fn_00527794 f_44;
    ~fn_0045a7a0();
    virtual void v0();
};

fn_0045a7a0::~fn_0045a7a0()
{
    delete f_40;
}
