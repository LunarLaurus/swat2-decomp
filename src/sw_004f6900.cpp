// 0x004f6900 MATCH flags=/O2 /GX size=97
void fn_005273d0(void*);
struct fn_004ffb60
{
    ~fn_004ffb60();
    virtual void v0();
    // STAND-IN: fn_004ffb60, 40 bytes at +0x4, members unknown
    char pad[40];
};

struct fn_004f6900 : public fn_004ffb60
{
    void* f_2c;
    ~fn_004f6900();
    virtual void v0();
};

fn_004f6900::~fn_004f6900()
{
    if (f_2c) {
        fn_005273d0(f_2c);
        f_2c = 0;
    }
}
