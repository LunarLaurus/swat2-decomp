// 0x0048ff80 MATCH flags=/O2 /GX size=128
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K00490710 : fn_00404670
{
    // STAND-IN: K00490710, 60 bytes, members and their offsets unknown
    char pad[60];
    K00490710(int, int, int, int, int);
};

struct C0048f620
{
    int fn_0048f620();
};

struct __declspec(dllimport) CGraphicalObject
{
    void ChangeCel(int);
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


struct Self0048ff80
{
    void fn_0048ff80();
};

void Self0048ff80::fn_0048ff80()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    int t1 = (int)new K00490710(*(int*)((int)this + 4), 0, 8, 1, 90);
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    ((C0048f620*)*(int*)((int)this + 4))->fn_0048f620();
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    ((class CGraphicalObject*)*(int*)((int)this + 4))->ChangeCel(0);
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    ((V5_0*)*(int*)((int)this + 12))->v5();
}
