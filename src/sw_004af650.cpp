// 0x004af650 MATCH flags=/O2 /GX size=168
struct C00473040
{
    int fn_00473040(int, int, int, int, int, int, int);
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

struct fn_004af650 : public B00476d60
{
    fn_004af650();
    virtual void v0();
};

fn_004af650::fn_004af650()
{
    ((C00473040*)(int)this)->fn_00473040(0, 0, 1, 0, 2, 0, 0);
    ((C00473040*)(int)this)->fn_00473040(0, 0, 3, 0, 4, 0, 2);
    ((C00473040*)(int)this)->fn_00473040(0, 0, 2, 0, 4, 0, 3);
    ((C00472f70*)(int)this)->fn_00472f70(0, 0, 4);
    ((C00472f70*)(int)this)->fn_00472f70(0, 1, 1);
    ((C00472f70*)(int)this)->fn_00472f70(0, 2, 5);
}
