// 0x004b2b80 MATCH flags=/O2 /GX size=109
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

struct fn_004b2b80 : public B00476d60
{
    fn_004b2b80();
    virtual void v0();
};

fn_004b2b80::fn_004b2b80()
{
    ((C00472f70*)(int)this)->fn_00472f70(0, 0, 0);
    ((C00472f70*)(int)this)->fn_00472f70(0, 1, 0);
    ((C00472fd0*)(int)this)->fn_00472fd0(0, 2, 1, 2, 1);
}
