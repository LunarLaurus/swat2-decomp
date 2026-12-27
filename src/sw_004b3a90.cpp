// 0x004b3a90 MATCH flags=/O2 /GX size=118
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

struct fn_004b3a90 : public B00476d60
{
    fn_004b3a90();
    virtual void v0();
};

fn_004b3a90::fn_004b3a90()
{
    ((C00472f70*)(int)this)->fn_00472f70(1, 1, 1);
    ((C00472f70*)(int)this)->fn_00472f70(3, 1, 1);
    ((C00472f70*)(int)this)->fn_00472f70(2, 1, 0);
    ((C00472f70*)(int)this)->fn_00472f70(4, 1, 1);
}
