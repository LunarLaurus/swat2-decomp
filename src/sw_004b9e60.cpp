// 0x004b9e60 OPEN flags=/O2 /GX size=132
// OPEN: DIFFERENT size differs: the object's function "??1fn_004b9e60@@QAE@XZ" is 96 bytes, declared 132; DISTANCE order=33 size=36 slots=0 regs_local=0 regs_eval=0 bytes=47
struct D14
{
    virtual void v0();
    virtual ~D14();
};

struct fn_005275de
{
    ~fn_005275de();
    virtual void v0();
    // STAND-IN: fn_005275de, 16 bytes at +0x4, members unknown
    char pad[16];
};

struct fn_004b9e60 : public fn_005275de
{
    D14* f_14;
    ~fn_004b9e60();
    virtual void v0();
};

fn_004b9e60::~fn_004b9e60()
{
    if (f_14) {
        delete f_14;
        f_14 = 0;
    }
}
