// 0x0041ea30 MATCH flags=/O2 /GX size=100
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K0041f790 : fn_00404670
{
    // STAND-IN: K0041f790, 28 bytes, members and their offsets unknown
    char pad[28];
    K0041f790(int);
};

struct V5_0
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5();
};


struct Self0041ea30
{
    void fn_0041ea30();
};

void Self0041ea30::fn_0041ea30()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    int t1 = (int)new K0041f790(*(int*)((int)this + 4));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
