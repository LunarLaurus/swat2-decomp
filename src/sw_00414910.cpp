// 0x00414910 MATCH flags=/O2 /GX size=97
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K00414980 : fn_00404670
{
    // STAND-IN: K00414980, 20 bytes, members and their offsets unknown
    char pad[20];
    K00414980(int);
};

struct V6_0
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int v6();
};


struct Self00414910
{
    void fn_00414910();
};

void Self00414910::fn_00414910()
{
    int t1 = (int)new K00414980((int)this);
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(int*)((int)this + 16) = t1;
    ((V6_0*)(int)this)->v6();
}
