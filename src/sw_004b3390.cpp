// 0x004b3390 MATCH flags=/O2 /GX size=118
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

struct fn_004b3390 : public B00476d60
{
    fn_004b3390();
    virtual void v0();
};

fn_004b3390::fn_004b3390()
{
    ((C00472f70*)(int)this)->fn_00472f70(1, 1, 0);
    ((C00472f70*)(int)this)->fn_00472f70(1, 1, 0);
    ((C00472f70*)(int)this)->fn_00472f70(1, 1, 0);
    ((C00472f70*)(int)this)->fn_00472f70(1, 1, 1);
}
