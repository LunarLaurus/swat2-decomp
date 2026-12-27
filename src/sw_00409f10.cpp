// 0x00409f10 MATCH flags=/O2 /GX size=97
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K00409f80 : fn_00404670
{
    // STAND-IN: K00409f80, 28 bytes, members and their offsets unknown
    char pad[28];
    K00409f80(int);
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


struct Self00409f10
{
    void fn_00409f10();
};

void Self00409f10::fn_00409f10()
{
    int t1 = (int)new K00409f80((int)this);
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
