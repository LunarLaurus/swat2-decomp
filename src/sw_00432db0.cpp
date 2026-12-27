// 0x00432db0 MATCH flags=/O2 /GX size=107
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K00432e20 : fn_00404670
{
    // STAND-IN: K00432e20, 32 bytes, members and their offsets unknown
    char pad[32];
    K00432e20(int);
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


struct Self00432db0
{
    void fn_00432db0();
};

void Self00432db0::fn_00432db0()
{
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    *(int*)((int)this + 20) = 209;
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    int t1 = (int)new K00432e20(*(int*)((int)this + 4));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
