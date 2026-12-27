// 0x0041bc40 MATCH flags=/O2 /GX size=115
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K0041b380 : fn_00404670
{
    // STAND-IN: K0041b380, 56 bytes, members and their offsets unknown
    char pad[56];
    K0041b380(int, int, int, int);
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


struct Self0041bc40
{
    void fn_0041bc40();
};

void Self0041bc40::fn_0041bc40()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x24, the structure is unknown
    int t1 = (int)new K0041b380(*(int*)((int)this + 4), *(int*)(*(int*)((int)this + 24) + 12), *(int*)(*(int*)((int)this + 24) + 16), *(int*)(*(int*)((int)this + 24) + 36));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
