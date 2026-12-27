// 0x00422810 MATCH flags=/O2 /GX size=100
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

struct M1_00543c38
{
    virtual void v1();
    // STAND-IN: M1_00543c38, 16 bytes, members unknown
    char pad[16];
};

struct fn_00422810 : public fn_0043f110, public M1_00543c38
{
    void* f_28;
    ~fn_00422810();
    virtual void v0();
};

fn_00422810::~fn_00422810()
{
    if (f_28)
        g_005d313c->fn_0051ad80(f_28);
}
