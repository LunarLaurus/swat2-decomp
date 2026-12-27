// 0x00410720 MATCH flags=/O2 size=25
struct C005277d6
{
    int fn_005277d6(int);
};

struct V7_0
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int v7();
};

extern char g_00573b14[];

struct Self00410720
{
    void fn_00410720();
};

void Self00410720::fn_00410720()
{
    ((C005277d6*)((int)this + 16))->fn_005277d6((int)g_00573b14);
    ((V7_0*)(int)this)->v7();
}
