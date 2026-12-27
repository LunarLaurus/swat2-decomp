// 0x00433830 MATCH flags=/O2 /GX size=100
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

struct M1_00544b48
{
    virtual void v1();
    // STAND-IN: M1_00544b48, 20 bytes, members unknown
    char pad[20];
};

struct fn_00433830 : public fn_0043edd0, public M1_00544b48
{
    void* f_1c;
    ~fn_00433830();
    virtual void v0();
};

fn_00433830::~fn_00433830()
{
    if (f_1c)
        g_005d313c->fn_0051ad80(f_1c);
}
