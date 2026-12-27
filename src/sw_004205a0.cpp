// 0x004205a0 MATCH flags=/O2 size=25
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

extern char g_00574660[];

struct Self004205a0
{
    void fn_004205a0();
};

void Self004205a0::fn_004205a0()
{
    ((C005277d6*)((int)this + 16))->fn_005277d6((int)g_00574660);
    ((V7_0*)(int)this)->v7();
}
