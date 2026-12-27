// 0x004b10e0 MATCH flags=/O2 /GX size=105
struct C00472f70
{
    int fn_00472f70(int, int, int);
};


struct B00476d60
{
    B00476d60();
    ~B00476d60();
    virtual void v0();
};

struct fn_004b10e0 : public B00476d60
{
    fn_004b10e0();
    virtual void v0();
};

fn_004b10e0::fn_004b10e0()
{
    ((C00472f70*)(int)this)->fn_00472f70(0, 2, 0);
    ((C00472f70*)(int)this)->fn_00472f70(0, 1, 1);
    ((C00472f70*)(int)this)->fn_00472f70(0, 0, 1);
}
