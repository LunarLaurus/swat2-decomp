// 0x0040fc90 MATCH flags=/O2 /GX size=111
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K0040fd00 : fn_00404670
{
    // STAND-IN: K0040fd00, 36 bytes, members and their offsets unknown
    char pad[36];
    K0040fd00(int, int, int);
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


struct Self0040fc90
{
    void fn_0040fc90();
};

void Self0040fc90::fn_0040fc90()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x24, the structure is unknown
    int t1 = (int)new K0040fd00(*(int*)((int)this + 4), *(int*)(*(int*)((int)this + 24) + 28), *(int*)(*(int*)((int)this + 24) + 36));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
