// 0x0041c5d0 MATCH flags=/O2 /GX size=82
struct C00407a90
{
    int fn_00407a90();
};


struct B0043f110
{
    ~B0043f110();
    virtual void v0();
};

struct fn_0041c5d0 : public B0043f110
{
    ~fn_0041c5d0();
    virtual void v0();
};

fn_0041c5d0::~fn_0041c5d0()
{
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    ((C00407a90*)*(int*)((int)this + 20))->fn_00407a90();
}
