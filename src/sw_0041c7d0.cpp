// 0x0041c7d0 MATCH flags=/O2 /GX size=149
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct V9_1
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
    virtual int v9(int);
};

struct __declspec(dllimport) CGraphicalObject
{
    void ChangeZPosition(int);
};

struct K00411710 : fn_00404670
{
    // STAND-IN: K00411710, 56 bytes, members and their offsets unknown
    char pad[56];
    K00411710(int, int, int, int, int);
};

struct C00424990
{
    int fn_00424990(int);
};

struct C004249a0
{
    int fn_004249a0();
};


struct Self0041c7d0
{
    void fn_0041c7d0();
};

void Self0041c7d0::fn_0041c7d0()
{
    // STAND-IN: unknown type, value read or written at +0xf0, the structure is unknown
    ((V9_1*)(int)this)->v9(*(int*)((int)this + 240));
    // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0xf4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    ((class CGraphicalObject*)*(int*)((int)this + 8))->ChangeZPosition(*(int*)(*(int*)((int)this + 244) + 4));
    // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
    int t2 = (int)new K00411710(*(int*)((int)this + 8), 0, 5, 1, 200);
    ((C00424990*)(int)this)->fn_00424990(t2);
    ((C004249a0*)(int)this)->fn_004249a0();
}
