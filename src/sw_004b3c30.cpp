// 0x004b3c30 MATCH flags=/O2 /GX size=105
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

struct fn_004b3c30 : public B00476d60
{
    fn_004b3c30();
    virtual void v0();
};

fn_004b3c30::fn_004b3c30()
{
    ((C00472f70*)(int)this)->fn_00472f70(2, 1, 0);
    ((C00472f70*)(int)this)->fn_00472f70(1, 1, 1);
    ((C00472f70*)(int)this)->fn_00472f70(1, 2, 2);
}
