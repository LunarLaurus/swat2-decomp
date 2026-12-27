// 0x004b3820 MATCH flags=/O2 /GX size=92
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

struct fn_004b3820 : public B00476d60
{
    fn_004b3820();
    virtual void v0();
};

fn_004b3820::fn_004b3820()
{
    ((C00472f70*)(int)this)->fn_00472f70(3, 1, 0);
    ((C00472f70*)(int)this)->fn_00472f70(3, 0, 1);
}
