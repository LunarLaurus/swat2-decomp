// 0x004358f0 MATCH flags=/O2 /GX size=100
struct G005d23e8
{
    void fn_0045a8a0(void*);
};
extern G005d23e8* g_005d23e8;

struct fn_0043edd0
{
    ~fn_0043edd0();
    virtual void v0();
};

struct M1_005455f0
{
    virtual void v1();
    // STAND-IN: M1_005455f0, 20 bytes, members unknown
    char pad[20];
};

struct fn_004358f0 : public fn_0043edd0, public M1_005455f0
{
    void* f_1c;
    ~fn_004358f0();
    virtual void v0();
};

fn_004358f0::~fn_004358f0()
{
    if (f_1c)
        g_005d23e8->fn_0045a8a0(f_1c);
}
