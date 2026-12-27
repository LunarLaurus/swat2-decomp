// 0x0040c940 MATCH flags=/O2 /GX size=100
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

struct M1_005422d8
{
    virtual void v1();
};

struct fn_0040c940 : public fn_0043f110, public M1_005422d8
{
    void* f_18;
    ~fn_0040c940();
    virtual void v0();
};

fn_0040c940::~fn_0040c940()
{
    if (f_18)
        g_005d23e8->fn_0045a8a0(f_18);
}
