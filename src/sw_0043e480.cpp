// 0x0043e480 MATCH flags=/O2 /GX size=100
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

struct M1_00545ed8
{
    virtual void v1();
    // STAND-IN: M1_00545ed8, 24 bytes, members unknown
    char pad[24];
};

struct fn_0043e480 : public fn_0043edd0, public M1_00545ed8
{
    void* f_20;
    ~fn_0043e480();
    virtual void v0();
};

fn_0043e480::~fn_0043e480()
{
    if (f_20)
        g_005d313c->fn_0051ad80(f_20);
}
