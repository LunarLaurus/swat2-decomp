// 0x0040a910 MATCH flags=/O2 /GX size=100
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

struct fn_0040a910 : public fn_0043f110, public M1_00542280
{
    void* f_20;
    ~fn_0040a910();
    virtual void v0();
};

fn_0040a910::~fn_0040a910()
{
    if (f_20)
        g_005d313c->fn_0051ad80(f_20);
}
