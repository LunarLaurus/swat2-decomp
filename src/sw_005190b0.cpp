// 0x005190b0 MATCH flags=/O2 size=63
struct V13_0
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual int v13();
};

struct __declspec(dllimport) CGraphicalObject
{
    void ChangeRes(const char *);
};


struct Self005190b0
{
    int fn_005190b0(int a0, int a1);
};

int Self005190b0::fn_005190b0(int a0, int a1)
{
    // STAND-IN: unknown type, value read or written at +0x0, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x178, the structure is unknown
    *(int*)(a0 + 0) = *(int*)((int)this + 376);
    // STAND-IN: unknown type, value read or written at +0x0, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x174, the structure is unknown
    *(int*)(a1 + 0) = *(int*)((int)this + 372);
    // STAND-IN: unknown type, value read or written at +0x160, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x24, the structure is unknown
    int t1 = ((V13_0*)*(int*)(*(int*)((int)this + 352) + 36))->v13();
    ((class CGraphicalObject*)(int)this)->ChangeRes((const char *)t1);
    // STAND-IN: unknown type, value read or written at +0x160, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x24, the structure is unknown
    return *(int*)(*(int*)((int)this + 352) + 36);
}
