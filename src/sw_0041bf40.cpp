// 0x0041bf40 MATCH flags=/O2 /GX size=100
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

struct fn_0041bf40 : public fn_0043edd0, public M1_005433d8
{
    void* f_30;
    ~fn_0041bf40();
    virtual void v0();
};

fn_0041bf40::~fn_0041bf40()
{
    if (f_30)
        g_005d313c->fn_0051ad80(f_30);
}
