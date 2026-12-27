// 0x00420ac0 MATCH flags=/O2 /GX size=100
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

struct M1_005439b8
{
    virtual void v1();
    // STAND-IN: M1_005439b8, 8 bytes, members unknown
    char pad[8];
};

struct fn_00420ac0 : public fn_0043f110, public M1_005439b8
{
    void* f_20;
    ~fn_00420ac0();
    virtual void v0();
};

fn_00420ac0::~fn_00420ac0()
{
    if (f_20)
        g_005d23e8->fn_0045a8a0(f_20);
}
