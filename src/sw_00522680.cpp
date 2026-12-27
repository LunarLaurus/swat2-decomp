// 0x00522680 MATCH flags=/O2 size=51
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


struct Self00522680
{
    int fn_00522680(int a0);
};

int Self00522680::fn_00522680(int a0)
{
    // STAND-IN: unknown type, value read or written at +0x0, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x138, the structure is unknown
    *(int*)(a0 + 0) = *(int*)((int)this + 312);
    // STAND-IN: unknown type, value read or written at +0x160, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    int t1 = ((V13_0*)*(int*)(*(int*)((int)this + 352) + 12))->v13();
    ((class CGraphicalObject*)(int)this)->ChangeRes((const char *)t1);
    // STAND-IN: unknown type, value read or written at +0x160, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    return *(int*)(*(int*)((int)this + 352) + 12);
}
