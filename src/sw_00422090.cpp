// 0x00422090 OPEN flags=/O2 /GX size=113
// OPEN: DIFFERENT size differs: the object's function "??1fn_00422090@@QAE@XZ" is 112 bytes, declared 113; DISTANCE order=22 size=1 slots=0 regs_local=0 regs_eval=0 bytes=32
struct G005d313c
{
    void fn_0051ad80(void*);
};
extern G005d313c* g_005d313c;

struct fn_0043edd0
{
    ~fn_0043edd0();
    virtual void v0();
};

struct M1_00544858
{
    virtual void v1();
    // STAND-IN: M1_00544858, 20 bytes, members unknown
    char pad[20];
};

struct fn_00422090 : public fn_0043edd0, public M1_00544858
{
    void* f_1c;
    ~fn_00422090();
    virtual void v0();
};

fn_00422090::~fn_00422090()
{
    if (f_1c)
        g_005d313c->fn_0051ad80(f_1c);
}
