// 0x00470530 MATCH flags=/O2 /GX size=96
int fn_005273d0(int);
extern int g_005d23f4;

struct B00470490
{
    ~B00470490();
    virtual void v0();
};

struct fn_00470530 : public B00470490
{
    ~fn_00470530();
    virtual void v0();
};

fn_00470530::~fn_00470530()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    fn_005273d0(*(int*)((int)this + 4));
    g_005d23f4 = 0;
}
