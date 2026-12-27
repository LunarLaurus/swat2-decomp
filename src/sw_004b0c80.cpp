// 0x004b0c80 MATCH flags=/O2 /GX size=113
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

struct fn_004b0c80 : public B00476d60
{
    fn_004b0c80();
    virtual void v0();
};

fn_004b0c80::fn_004b0c80()
{
    ((C00473040*)(int)this)->fn_00473040(0, 2, 1, 2, 3, 0, 0);
    ((C00472f70*)(int)this)->fn_00472f70(0, 1, 1);
    ((C00472f70*)(int)this)->fn_00472f70(0, 0, 1);
}
