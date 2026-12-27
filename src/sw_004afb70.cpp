// 0x004afb70 MATCH flags=/O2 /GX size=105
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

struct fn_004afb70 : public B00476d60
{
    fn_004afb70();
    virtual void v0();
};

fn_004afb70::fn_004afb70()
{
    ((C00472f70*)(int)this)->fn_00472f70(0, 0, 0);
    ((C00472f70*)(int)this)->fn_00472f70(0, 2, 1);
    ((C00472f70*)(int)this)->fn_00472f70(0, 1, 2);
}
