// 0x00429550 MATCH flags=/O2 /GX size=116
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K004295d0 : fn_00404670
{
    // STAND-IN: K004295d0, 32 bytes, members and their offsets unknown
    char pad[32];
    K004295d0(int, int);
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


struct Self00429550
{
    void fn_00429550();
};

void Self00429550::fn_00429550()
{
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
    *(int*)((int)this + 20) = *(int*)(*(int*)((int)this + 24) + 8);
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x24, the structure is unknown
    int t1 = (int)new K004295d0(*(int*)((int)this + 4), *(int*)(*(int*)((int)this + 24) + 36));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
