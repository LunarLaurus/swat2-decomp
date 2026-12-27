// 0x004b2a70 MATCH flags=/O2 /GX size=109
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

struct fn_004b2a70 : public B00476d60
{
    fn_004b2a70();
    virtual void v0();
};

fn_004b2a70::fn_004b2a70()
{
    ((C00472f70*)(int)this)->fn_00472f70(0, 2, 0);
    ((C00472f70*)(int)this)->fn_00472f70(0, 1, 0);
    ((C00472fd0*)(int)this)->fn_00472fd0(0, 0, 4, 0, 1);
}
