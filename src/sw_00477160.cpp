// 0x00477160 MATCH flags=/O2 size=63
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


struct Self00477160
{
    int fn_00477160(int a0, int a1, int a2);
};

int Self00477160::fn_00477160(int a0, int a1, int a2)
{
    // STAND-IN: unknown type, value read or written at +0x0, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x168, the structure is unknown
    *(int*)(a0 + 0) = *(int*)((int)this + 360);
    // STAND-IN: unknown type, value read or written at +0x0, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x164, the structure is unknown
    *(int*)(a1 + 0) = *(int*)((int)this + 356);
    // STAND-IN: unknown type, value read or written at +0x160, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    int t1 = ((V13_0*)*(int*)(*(int*)((int)this + 352) + 24))->v13();
    ((class CGraphicalObject*)(int)this)->ChangeRes((const char *)t1);
    // STAND-IN: unknown type, value read or written at +0x160, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    return *(int*)(*(int*)((int)this + 352) + 24);
}
