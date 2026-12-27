// 0x00428fb0 MATCH flags=/O2 /GX size=100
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

struct M1_00544270
{
    virtual void v1();
    // STAND-IN: M1_00544270, 8 bytes, members unknown
    char pad[8];
};

struct fn_00428fb0 : public fn_0043f110, public M1_00544270
{
    void* f_20;
    ~fn_00428fb0();
    virtual void v0();
};

fn_00428fb0::~fn_00428fb0()
{
    if (f_20)
        g_005d23e8->fn_0045a8a0(f_20);
}
