// 0x004201b0 MATCH flags=/O2 /GX size=90
struct C00407dd0
{
    int fn_00407dd0(int);
};


struct B0043f2b0
{
    ~B0043f2b0();
    virtual void v0();
};

struct fn_004201b0 : public B0043f2b0
{
    ~fn_004201b0();
    virtual void v0();
};

fn_004201b0::~fn_004201b0()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x120, the structure is unknown
    ((C00407dd0*)*(int*)(*(int*)((int)this + 4) + 288))->fn_00407dd0(80);
}
