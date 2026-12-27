// 0x0041c760 MATCH flags=/O2 /GX size=100
void fn_005273d0(void*);
struct fn_00424930
{
    ~fn_00424930();
    virtual void v0();
};

struct M1_00543450
{
    virtual void v1();
    // STAND-IN: M1_00543450, 236 bytes, members unknown
    char pad[236];
};

struct fn_0041c760 : public fn_00424930, public M1_00543450
{
    void* f_f4;
    ~fn_0041c760();
    virtual void v0();
};

fn_0041c760::~fn_0041c760()
{
    if (f_f4)
        fn_005273d0(f_f4);
}
