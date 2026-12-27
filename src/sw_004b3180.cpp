// 0x004b3180 MATCH flags=/O2 /GX size=117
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

struct fn_004b3180 : public B00476d60
{
    fn_004b3180();
    virtual void v0();
};

fn_004b3180::fn_004b3180()
{
    ((C00472fd0*)(int)this)->fn_00472fd0(1, 2, 2, 0, 0);
    ((C00472fd0*)(int)this)->fn_00472fd0(3, 1, 1, 1, 1);
    ((C00472fd0*)(int)this)->fn_00472fd0(1, 0, 2, 2, 2);
}
