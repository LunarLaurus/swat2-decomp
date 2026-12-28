// 0x00413430 OPEN flags=/O2 /GX size=107
// OPEN: DIFFERENT size differs: the object's function "??1fn_00413430@@QAE@XZ" is 112 bytes, declared 107 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=19 size=5 slots=0 regs_local=0 regs_eval=0 bytes=27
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

struct M1_005433d8
{
    virtual void v1();
    // STAND-IN: M1_005433d8, 40 bytes, members unknown
    char pad[40];
};

struct fn_00413430 : public fn_0043edd0, public M1_005433d8
{
    void* f_30;
    ~fn_00413430();
    virtual void v0();
};

fn_00413430::~fn_00413430()
{
    if (f_30)
        g_005d313c->fn_0051ad80(f_30);
}
