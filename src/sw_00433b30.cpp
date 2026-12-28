// 0x00433b30 OPEN flags=/O2 /GX size=107
// OPEN: DIFFERENT size differs: the object's function "??1fn_00433b30@@QAE@XZ" is 112 bytes, declared 107 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=21 size=5 slots=0 regs_local=0 regs_eval=0 bytes=28
struct G005d313c
{
    void fn_0051ad80(void*);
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

struct fn_00433b30 : public fn_0043f110, public M1_00542280
{
    void* f_20;
    ~fn_00433b30();
    virtual void v0();
};

fn_00433b30::~fn_00433b30()
{
    if (f_20)
        g_005d313c->fn_0051ad80(f_20);
}
