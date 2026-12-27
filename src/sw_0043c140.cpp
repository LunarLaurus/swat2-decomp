// 0x0043c140 MATCH flags=/O2 /GX size=95
struct D2c
{
    virtual void v0();
    virtual ~D2c();
};

struct fn_0043edd0
{
    ~fn_0043edd0();
    virtual void v0();
};

struct M1_00545ca8
{
    virtual void v1();
    // STAND-IN: M1_00545ca8, 36 bytes, members unknown
    char pad[36];
};

struct fn_0043c140 : public fn_0043edd0, public M1_00545ca8
{
    D2c* f_2c;
    ~fn_0043c140();
    virtual void v0();
};

fn_0043c140::~fn_0043c140()
{
    delete f_2c;
}
