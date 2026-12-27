// 0x004b1a00 MATCH flags=/O2 /GX size=147
struct C00472fd0
{
    int fn_00472fd0(int, int, int, int, int);
};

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

struct fn_004b1a00 : public B00476d60
{
    fn_004b1a00();
    virtual void v0();
};

fn_004b1a00::fn_004b1a00()
{
    ((C00472fd0*)(int)this)->fn_00472fd0(0, 2, 1, 2, 0);
    ((C00473040*)(int)this)->fn_00473040(0, 2, 1, 2, 4, 0, 1);
    ((C00472fd0*)(int)this)->fn_00472fd0(0, 2, 2, 0, 2);
    ((C00472f70*)(int)this)->fn_00472f70(0, 1, 3);
    ((C00472f70*)(int)this)->fn_00472f70(0, 0, 3);
}
