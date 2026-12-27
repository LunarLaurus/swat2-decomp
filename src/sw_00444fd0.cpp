// 0x00444fd0 MATCH flags=/O2 /GX size=124
void fn_005273d0(void*);
struct fn_005275de
{
    ~fn_005275de();
    // STAND-IN: fn_005275de, 32 bytes, members and their offsets unknown
    char pad[32];
};

struct B00541ed0
{
    ~B00541ed0() {}
    virtual void v0();
    // STAND-IN: B00541ed0, 12 bytes at +0x4, members unknown
    char pad[12];
};

struct fn_00444fd0 : public B00541ed0
{
    fn_005275de f_10;
    void* f_30;
    // STAND-IN: fn_00444fd0, 4 bytes at +0x34, members unknown
    char pad_34[4];
    void* f_38;
    ~fn_00444fd0();
    virtual void v0();
};

fn_00444fd0::~fn_00444fd0()
{
    if (f_38) {
        fn_005273d0(f_38);
        f_38 = 0;
    }
    if (f_30) {
        fn_005273d0(f_30);
        f_30 = 0;
    }
}
