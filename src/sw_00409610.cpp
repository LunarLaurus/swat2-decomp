// 0x00409610 MATCH flags=/O2 /GX size=109
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K00409680 : fn_00404670
{
    // STAND-IN: K00409680, 92 bytes, members and their offsets unknown
    char pad[92];
    K00409680(int, int, int, int);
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


struct Self00409610
{
    void fn_00409610();
};

void Self00409610::fn_00409610()
{
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x20, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x24, the structure is unknown
    int t1 = (int)new K00409680((int)this, *(int*)((int)this + 28), *(int*)((int)this + 32), *(int*)((int)this + 36));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
