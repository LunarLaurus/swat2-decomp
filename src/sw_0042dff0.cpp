// 0x0042dff0 OPEN flags=/O2 /GX size=124
// OPEN: DIFFERENT size differs: the object's function "??1fn_0042dff0@@QAE@XZ" is 112 bytes, declared 124; DISTANCE order=28 size=12 slots=0 regs_local=0 regs_eval=1 bytes=41
struct G005d313c
{
    void fn_00407a90(void*);
};
extern G005d313c* g_005d313c;

struct fn_0043f110
{
    ~fn_0043f110();
    virtual void v0();
    // STAND-IN: fn_0043f110, 16 bytes, members unknown
    char pad[16];
};

struct M1_00542280
{
    virtual void v1();
    // STAND-IN: M1_00542280, 8 bytes, members unknown
    char pad[8];
};

struct fn_0042dff0 : public fn_0043f110, public M1_00542280
{
    void* f_20;
    ~fn_0042dff0();
    virtual void v0();
};

fn_0042dff0::~fn_0042dff0()
{
    if (f_20)
        g_005d313c->fn_00407a90(f_20);
}
