// 0x004af9d0 MATCH flags=/O2 /GX size=156
struct C00472fd0
{
    int fn_00472fd0(int, int, int, int, int);
};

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

struct fn_004af9d0 : public B00476d60
{
    fn_004af9d0();
    virtual void v0();
};

fn_004af9d0::fn_004af9d0()
{
    ((C00472fd0*)(int)this)->fn_00472fd0(0, 2, 4, 0, 2);
    ((C00472f70*)(int)this)->fn_00472f70(0, 2, 3);
    ((C00472f70*)(int)this)->fn_00472f70(0, 1, 4);
    ((C00472fd0*)(int)this)->fn_00472fd0(0, 1, 4, 0, 0);
    ((C00472fd0*)(int)this)->fn_00472fd0(0, 0, 2, 0, 1);
    ((C00472f70*)(int)this)->fn_00472f70(0, 0, 4);
}
