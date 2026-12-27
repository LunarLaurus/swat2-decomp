// 0x004091d0 MATCH flags=/O2 /GX size=111
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K00409240 : fn_00404670
{
    // STAND-IN: K00409240, 48 bytes, members and their offsets unknown
    char pad[48];
    K00409240(int, int, int);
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


struct Self004091d0
{
    void fn_004091d0();
};

void Self004091d0::fn_004091d0()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x24, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    int t1 = (int)new K00409240(*(int*)((int)this + 4), *(int*)(*(int*)((int)this + 24) + 36), *(int*)(*(int*)((int)this + 24) + 28));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
