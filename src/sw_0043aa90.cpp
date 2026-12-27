// 0x0043aa90 MATCH flags=/O2 /GX size=100
struct G005d313c
{
    void fn_0051ad80(void*);
};
extern G005d313c* g_005d313c;

struct fn_0043f2b0
{
    ~fn_0043f2b0();
    virtual void v0();
    // STAND-IN: fn_0043f2b0, 20 bytes, members unknown
    char pad[20];
};

struct M1_00545b10
{
    virtual void v1();
    // STAND-IN: M1_00545b10, 16 bytes, members unknown
    char pad[16];
};

struct fn_0043aa90 : public fn_0043f2b0, public M1_00545b10
{
    void* f_2c;
    ~fn_0043aa90();
    virtual void v0();
};

fn_0043aa90::~fn_0043aa90()
{
    if (f_2c)
        g_005d313c->fn_0051ad80(f_2c);
}
