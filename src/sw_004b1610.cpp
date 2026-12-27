// 0x004b1610 MATCH flags=/O2 /GX size=139
struct C00472f70
{
    int fn_00472f70(int, int, int);
};

struct C00472fd0
{
    int fn_00472fd0(int, int, int, int, int);
};


struct B00476d60
{
    B00476d60();
    ~B00476d60();
    virtual void v0();
};

struct fn_004b1610 : public B00476d60
{
    fn_004b1610();
    virtual void v0();
};

fn_004b1610::fn_004b1610()
{
    ((C00472f70*)(int)this)->fn_00472f70(1, 2, 0);
    ((C00472fd0*)(int)this)->fn_00472fd0(1, 1, 3, 1, 0);
    ((C00472fd0*)(int)this)->fn_00472fd0(3, 2, 4, 0, 1);
    ((C00472f70*)(int)this)->fn_00472f70(3, 0, 2);
    ((C00472f70*)(int)this)->fn_00472f70(1, 0, 2);
}
