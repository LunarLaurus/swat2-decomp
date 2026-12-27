// 0x0041a610 MATCH flags=/O2 /GX size=104
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K0041a470 : fn_00404670
{
    // STAND-IN: K0041a470, 32 bytes, members and their offsets unknown
    char pad[32];
    K0041a470(int, int);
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


struct Self0041a610
{
    void fn_0041a610();
};

void Self0041a610::fn_0041a610()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    int t1 = (int)new K0041a470(*(int*)((int)this + 4), *(int*)((int)this + 20));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
