// 0x004af780 MATCH flags=/O2 /GX size=147
struct C00472f70
{
    int fn_00472f70(int, int, int);
};

struct C00473040
{
    int fn_00473040(int, int, int, int, int, int, int);
};


struct B00476d60
{
    B00476d60();
    ~B00476d60();
    virtual void v0();
};

struct fn_004af780 : public B00476d60
{
    fn_004af780();
    virtual void v0();
};

fn_004af780::fn_004af780()
{
    ((C00472f70*)(int)this)->fn_00472f70(0, 0, 0);
    ((C00472f70*)(int)this)->fn_00472f70(0, 1, 0);
    ((C00472f70*)(int)this)->fn_00472f70(2, 2, 0);
    ((C00473040*)(int)this)->fn_00473040(0, 2, 1, 2, 4, 0, 1);
    ((C00473040*)(int)this)->fn_00473040(0, 2, 3, 0, 4, 0, 2);
}
