// 0x0042b8a0 MATCH flags=/O2 /GX size=100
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

struct M1_005443e8
{
    virtual void v1();
};

struct fn_0042b8a0 : public fn_0043f110, public M1_005443e8
{
    void* f_18;
    ~fn_0042b8a0();
    virtual void v0();
};

fn_0042b8a0::~fn_0042b8a0()
{
    if (f_18)
        g_005d23e8->fn_0045a8a0(f_18);
}
