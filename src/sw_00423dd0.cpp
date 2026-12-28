// 0x00423dd0 OPEN flags=/O2 /GX size=140
// OPEN: DIFFERENT size differs: the object's function "??1fn_00423dd0@@QAE@XZ" is 128 bytes, declared 140; DISTANCE order=27 size=12 slots=0 regs_local=0 regs_eval=1 bytes=41
struct G005d313c
{
    void fn_0051ad80(void*);
};
extern G005d313c* g_005d313c;

struct G005d23e8
{
    void fn_0045a8a0(void*);
};
extern G005d23e8* g_005d23e8;

struct fn_0043f110
{
    ~fn_0043f110();
    virtual void v0();
    // STAND-IN: fn_0043f110, 16 bytes, members unknown
    char pad[16];
};

struct M1_00544390
{
    virtual void v1();
    // STAND-IN: M1_00544390, 8 bytes, members unknown
    char pad[8];
};

struct fn_00423dd0 : public fn_0043f110, public M1_00544390
{
    void* f_20;
    void* f_24;
    ~fn_00423dd0();
    virtual void v0();
};

fn_00423dd0::~fn_00423dd0()
{
    if (f_20)
        g_005d313c->fn_0051ad80(f_20);
    if (f_24)
        g_005d23e8->fn_0045a8a0(f_24);
}
