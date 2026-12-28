// 0x004dc7f0 OPEN flags=/O2 /GX size=142
// OPEN: DIFFERENT size differs: the object's function "??1fn_004dc7f0@@QAE@XZ" is 128 bytes, declared 142; DISTANCE order=48 size=14 slots=0 regs_local=0 regs_eval=0 bytes=68
struct G005d313c
{
    void fn_00527800(void*);
};
extern G005d313c* g_005d313c;

struct G005d23e8
{
    void fn_0045a8a0(void*);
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

struct fn_004dc7f0 : public fn_005275de, public M1_00544390
{
    void* f_20;
    void* f_24;
    ~fn_004dc7f0();
    virtual void v0();
};

fn_004dc7f0::~fn_004dc7f0()
{
    if (f_20)
        g_005d313c->fn_00527800(f_20);
    if (f_24)
        g_005d23e8->fn_0045a8a0(f_24);
}
