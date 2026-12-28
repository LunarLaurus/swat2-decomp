// 0x004a7900 OPEN flags=/O2 /GX size=116
// OPEN: DIFFERENT size differs: the object's function "??1fn_004a7900@@QAE@XZ" is 128 bytes, declared 116 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=38 size=12 slots=0 regs_local=0 regs_eval=1 bytes=56
struct G005d313c
{
    void fn_005279b0(void*);
};
extern G005d313c* g_005d313c;

struct G005d23e8
{
    void fn_00491da0(void*);
};
extern G005d23e8* g_005d23e8;

struct fn_005275de
{
    ~fn_005275de();
    virtual void v0();
    // STAND-IN: fn_005275de, 16 bytes, members unknown
    char pad[16];
};

struct M1_00544390
{
    virtual void v1();
    // STAND-IN: M1_00544390, 8 bytes, members unknown
    char pad[8];
};

struct fn_004a7900 : public fn_005275de, public M1_00544390
{
    void* f_20;
    void* f_24;
    ~fn_004a7900();
    virtual void v0();
};

fn_004a7900::~fn_004a7900()
{
    if (f_20)
        g_005d313c->fn_005279b0(f_20);
    if (f_24)
        g_005d23e8->fn_00491da0(f_24);
}
