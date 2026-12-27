// 0x00426210 MATCH flags=/O2 /GX size=99
struct C00525000
{
    int fn_00525000();
};

struct C00426340
{
    int fn_00426340();
};


struct B0043f110
{
    B0043f110(int);
    ~B0043f110();
    virtual void v0();
};

struct fn_00426210 : public B0043f110
{
    fn_00426210(int a0, int a1);
    virtual void v0();
};

fn_00426210::fn_00426210(int a0, int a1)
    : B0043f110(a0)
{
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    *(int*)((int)this + 20) = a1;
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    int t2 = ((C00525000*)*(int*)((int)this + 4))->fn_00525000();
    if (!t2) {
    ((C00426340*)(int)this)->fn_00426340();
    }
}
