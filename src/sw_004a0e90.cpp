// 0x004a0e90 OPEN flags=/O2 /GX size=130
// OPEN: DIFFERENT size differs: the object's function "??1fn_004a0e90@@QAE@XZ" is 112 bytes, declared 130; DISTANCE order=39 size=18 slots=0 regs_local=0 regs_eval=0 bytes=56
struct G005d313c
{
    void fn_00527800(void*);
};
extern G005d313c* g_005d313c;

struct fn_005275de
{
    ~fn_005275de();
    virtual void v0();
    // STAND-IN: fn_005275de, 24 bytes at +0x4, members unknown
    char pad[24];
};

struct fn_004a0e90 : public fn_005275de
{
    void* f_1c;
    ~fn_004a0e90();
    virtual void v0();
};

fn_004a0e90::~fn_004a0e90()
{
    if (f_1c) {
        g_005d313c->fn_00527800(f_1c);
        f_1c = 0;
    }
}
