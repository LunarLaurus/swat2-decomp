// 0x004b3700 MATCH flags=/O2 /GX size=105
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

struct fn_004b3700 : public B00476d60
{
    fn_004b3700();
    virtual void v0();
};

fn_004b3700::fn_004b3700()
{
    ((C00472f70*)(int)this)->fn_00472f70(1, 1, 0);
    ((C00472f70*)(int)this)->fn_00472f70(4, 1, 0);
    ((C00472f70*)(int)this)->fn_00472f70(2, 2, 1);
}
