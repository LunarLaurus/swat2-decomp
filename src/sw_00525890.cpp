// 0x00525890 MATCH flags=/O2 size=41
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


struct Self00525890
{
    void fn_00525890();
};

void Self00525890::fn_00525890()
{
    // STAND-IN: unknown type, value read or written at +0x140, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x0, the structure is unknown
    int t1 = ((V13_0*)*(int*)(*(int*)((int)this + 320) + 0))->v13();
    ((class CGraphicalObject*)(int)this)->ChangeRes((const char *)t1);
    // STAND-IN: unknown type, value read or written at +0x124, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x140, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x0, the structure is unknown
    *(int*)((int)this + 292) = *(int*)(*(int*)((int)this + 320) + 0);
}
