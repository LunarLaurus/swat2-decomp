// 0x0042d420 MATCH flags=/O2 /GX size=100
struct G005d313c
{
    void fn_0051ad80(void*);
};
extern G005d313c* g_005d313c;

struct fn_0043f2b0
{
    ~fn_0043f2b0();
    virtual void v0();
    // STAND-IN: fn_0043f2b0, 24 bytes at +0x4, members unknown
    char pad[24];
};

struct fn_0042d420 : public fn_0043f2b0
{
    void* f_1c;
    ~fn_0042d420();
    virtual void v0();
};

fn_0042d420::~fn_0042d420()
{
    if (f_1c) {
        g_005d313c->fn_0051ad80(f_1c);
        f_1c = 0;
    }
}
