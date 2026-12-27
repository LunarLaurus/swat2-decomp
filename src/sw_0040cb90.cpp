// 0x0040cb90 MATCH flags=/O2 /GX size=100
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

struct M1_00542330
{
    virtual void v1();
    // STAND-IN: M1_00542330, 32 bytes, members unknown
    char pad[32];
};

struct fn_0040cb90 : public fn_0043edd0, public M1_00542330
{
    void* f_28;
    ~fn_0040cb90();
    virtual void v0();
};

fn_0040cb90::~fn_0040cb90()
{
    if (f_28)
        g_005d23e8->fn_0045a8a0(f_28);
}
