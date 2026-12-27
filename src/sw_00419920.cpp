// 0x00419920 MATCH flags=/O2 /GX size=100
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

struct M1_00543080
{
    virtual void v1();
    // STAND-IN: M1_00543080, 36 bytes, members unknown
    char pad[36];
};

struct fn_00419920 : public fn_0043edd0, public M1_00543080
{
    void* f_2c;
    ~fn_00419920();
    virtual void v0();
};

fn_00419920::~fn_00419920()
{
    if (f_2c)
        g_005d313c->fn_0051ad80(f_2c);
}
