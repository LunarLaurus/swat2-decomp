// 0x00416d20 MATCH flags=/O2 /GX size=100
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K00415ae0 : fn_00404670
{
    // STAND-IN: K00415ae0, 32 bytes, members and their offsets unknown
    char pad[32];
    K00415ae0(int);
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


struct Self00416d20
{
    void fn_00416d20();
};

void Self00416d20::fn_00416d20()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    int t1 = (int)new K00415ae0(*(int*)((int)this + 4));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
