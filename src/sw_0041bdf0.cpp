// 0x0041bdf0 MATCH flags=/O2 /GX size=123
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K0041be80 : fn_00404670
{
    // STAND-IN: K0041be80, 56 bytes, members and their offsets unknown
    char pad[56];
    K0041be80(int, int, int, int, int, int);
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


struct Self0041bdf0
{
    void fn_0041bdf0();
};

void Self0041bdf0::fn_0041bdf0()
{
    // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x20, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x24, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x28, the structure is unknown
    int t1 = (int)new K0041be80(*(int*)(*(int*)((int)this + 8) + 8), *(int*)((int)this + 32), *(int*)((int)this + 36), *(int*)((int)this + 24), *(int*)((int)this + 28), *(int*)((int)this + 40));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
