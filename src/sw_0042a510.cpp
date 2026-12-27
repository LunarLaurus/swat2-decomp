// 0x0042a510 MATCH flags=/O2 /GX size=119
struct G005d313c
{
    void fn_0051ad80(void*);
};
extern G005d313c* g_005d313c;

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

struct M1_00544390
{
    virtual void v1();
    // STAND-IN: M1_00544390, 8 bytes, members unknown
    char pad[8];
};

struct fn_0042a510 : public fn_0043f110, public M1_00544390
{
    void* f_20;
    void* f_24;
    ~fn_0042a510();
    virtual void v0();
};

fn_0042a510::~fn_0042a510()
{
    if (f_20)
        g_005d313c->fn_0051ad80(f_20);
    if (f_24)
        g_005d23e8->fn_0045a8a0(f_24);
}
