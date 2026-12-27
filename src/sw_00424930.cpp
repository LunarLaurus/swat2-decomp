// 0x00424930 MATCH flags=/O2 /GX size=95
struct D30
{
    virtual void v0();
    virtual ~D30();
};

struct fn_0043edd0
{
    ~fn_0043edd0();
    virtual void v0();
};

struct M1_00543e80
{
    virtual void v1();
    // STAND-IN: M1_00543e80, 40 bytes, members unknown
    char pad[40];
};

struct fn_00424930 : public fn_0043edd0, public M1_00543e80
{
    D30* f_30;
    ~fn_00424930();
    virtual void v0();
};

fn_00424930::~fn_00424930()
{
    delete f_30;
}
