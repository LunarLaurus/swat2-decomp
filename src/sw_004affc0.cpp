// 0x004affc0 MATCH flags=/O2 /GX size=118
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

struct fn_004affc0 : public B00476d60
{
    fn_004affc0();
    virtual void v0();
};

fn_004affc0::fn_004affc0()
{
    ((C00472f70*)(int)this)->fn_00472f70(3, 1, 0);
    ((C00472f70*)(int)this)->fn_00472f70(1, 1, 0);
    ((C00472f70*)(int)this)->fn_00472f70(4, 1, 1);
    ((C00472f70*)(int)this)->fn_00472f70(0, 1, 0);
}
