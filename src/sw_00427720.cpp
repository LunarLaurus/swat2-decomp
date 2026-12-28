// 0x00427720 OPEN flags=/O2 /GX size=127
// OPEN: DIFFERENT size differs: the object's function "??1fn_00427720@@QAE@XZ" is 112 bytes, declared 127; DISTANCE order=33 size=15 slots=0 regs_local=0 regs_eval=0 bytes=52
struct G005d23e8
{
    void fn_00527794(void*);
};
extern G005d23e8* g_005d2fa0;

struct fn_004256e0
{
    ~fn_004256e0();
    virtual void v0();
};

struct M1_00542330
{
    virtual void v1();
    // STAND-IN: M1_00542330, 32 bytes, members unknown
    char pad[32];
};

struct fn_00427720 : public fn_004256e0, public M1_00542330
{
    void* f_28;
    ~fn_00427720();
    virtual void v0();
};

fn_00427720::~fn_00427720()
{
    if (f_28)
        g_005d2fa0->fn_00527794(f_28);
}
