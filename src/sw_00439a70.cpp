// 0x00439a70 MATCH flags=/O2 /GX size=100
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

struct M1_005459f8
{
    virtual void v1();
    // STAND-IN: M1_005459f8, 36 bytes, members unknown
    char pad[36];
};

struct fn_00439a70 : public fn_0043edd0, public M1_005459f8
{
    void* f_2c;
    ~fn_00439a70();
    virtual void v0();
};

fn_00439a70::~fn_00439a70()
{
    if (f_2c)
        g_005d313c->fn_0051ad80(f_2c);
}
