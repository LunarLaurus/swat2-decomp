// 0x004b2f30 MATCH flags=/O2 /GX size=118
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

struct fn_004b2f30 : public B00476d60
{
    fn_004b2f30();
    virtual void v0();
};

fn_004b2f30::fn_004b2f30()
{
    ((C00472f70*)(int)this)->fn_00472f70(1, 2, 0);
    ((C00472f70*)(int)this)->fn_00472f70(1, 1, 1);
    ((C00472f70*)(int)this)->fn_00472f70(3, 2, 0);
    ((C00472f70*)(int)this)->fn_00472f70(3, 1, 1);
}
