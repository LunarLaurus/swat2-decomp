// 0x004b0520 MATCH flags=/O2 /GX size=181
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

struct fn_004b0520 : public B00476d60
{
    fn_004b0520();
    virtual void v0();
};

fn_004b0520::fn_004b0520()
{
    ((C00473040*)(int)this)->fn_00473040(0, 0, 1, 2, 2, 0, 0);
    ((C00473040*)(int)this)->fn_00473040(0, 0, 3, 0, 4, 0, 1);
    ((C00473040*)(int)this)->fn_00473040(0, 0, 3, 1, 1, 1, 2);
    ((C00472f70*)(int)this)->fn_00472f70(0, 1, 3);
    ((C00472f70*)(int)this)->fn_00472f70(0, 2, 3);
    ((C00472f70*)(int)this)->fn_00472f70(2, 1, 3);
    ((C00472f70*)(int)this)->fn_00472f70(2, 2, 3);
}
