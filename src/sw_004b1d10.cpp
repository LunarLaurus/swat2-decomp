// 0x004b1d10 MATCH flags=/O2 /GX size=159
struct C00472fd0
{
    int fn_00472fd0(int, int, int, int, int);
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

struct fn_004b1d10 : public B00476d60
{
    fn_004b1d10();
    virtual void v0();
};

fn_004b1d10::fn_004b1d10()
{
    ((C00472fd0*)(int)this)->fn_00472fd0(0, 2, 1, 2, 0);
    ((C00473040*)(int)this)->fn_00473040(0, 2, 1, 2, 4, 0, 1);
    ((C00472fd0*)(int)this)->fn_00472fd0(0, 1, 1, 1, 4);
    ((C00472fd0*)(int)this)->fn_00472fd0(0, 0, 2, 0, 2);
    ((C00473040*)(int)this)->fn_00473040(0, 0, 3, 0, 4, 0, 3);
}
