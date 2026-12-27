// 0x00418ef0 MATCH flags=/O2 /GX size=102
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K00422040 : fn_00404670
{
    // STAND-IN: K00422040, 40 bytes, members and their offsets unknown
    char pad[40];
    K00422040(int, int);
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


struct Self00418ef0
{
    void fn_00418ef0();
};

void Self00418ef0::fn_00418ef0()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    int t1 = (int)new K00422040(*(int*)((int)this + 4), 0);
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
