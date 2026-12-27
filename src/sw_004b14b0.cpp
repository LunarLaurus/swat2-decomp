// 0x004b14b0 MATCH flags=/O2 /GX size=109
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

struct fn_004b14b0 : public B00476d60
{
    fn_004b14b0();
    virtual void v0();
};

fn_004b14b0::fn_004b14b0()
{
    ((C00472f70*)(int)this)->fn_00472f70(4, 2, 0);
    ((C00472f70*)(int)this)->fn_00472f70(4, 1, 0);
    ((C00472fd0*)(int)this)->fn_00472fd0(0, 0, 4, 0, 1);
}
