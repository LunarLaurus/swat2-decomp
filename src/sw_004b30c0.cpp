// 0x004b30c0 MATCH flags=/O2 /GX size=113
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

struct fn_004b30c0 : public B00476d60
{
    fn_004b30c0();
    virtual void v0();
};

fn_004b30c0::fn_004b30c0()
{
    ((C00473040*)(int)this)->fn_00473040(3, 2, 2, 2, 1, 0, 0);
    ((C00472f70*)(int)this)->fn_00472f70(3, 1, 1);
    ((C00472f70*)(int)this)->fn_00472f70(3, 0, 2);
}
