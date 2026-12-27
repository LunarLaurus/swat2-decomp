// 0x004b2880 MATCH flags=/O2 /GX size=193
struct C00473040
{
    int fn_00473040(int, int, int, int, int, int, int);
};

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

struct fn_004b2880 : public B00476d60
{
    fn_004b2880();
    virtual void v0();
};

fn_004b2880::fn_004b2880()
{
    ((C00473040*)(int)this)->fn_00473040(1, 2, 2, 0, 4, 0, 0);
    ((C00473040*)(int)this)->fn_00473040(0, 0, 1, 2, 2, 0, 0);
    ((C00473040*)(int)this)->fn_00473040(0, 0, 3, 0, 4, 0, 1);
    ((C00473040*)(int)this)->fn_00473040(0, 0, 3, 2, 4, 1, 2);
    ((C00472f70*)(int)this)->fn_00472f70(0, 1, 3);
    ((C00472f70*)(int)this)->fn_00472f70(0, 2, 4);
    ((C00472fd0*)(int)this)->fn_00472fd0(1, 1, 2, 1, 4);
}
