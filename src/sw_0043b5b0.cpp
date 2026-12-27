// 0x0043b5b0 MATCH flags=/O2 /GX size=122
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K0043d340 : fn_00404670
{
    // STAND-IN: K0043d340, 32 bytes, members and their offsets unknown
    char pad[32];
    K0043d340(int);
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


struct Self0043b5b0
{
    void fn_0043b5b0();
};

void Self0043b5b0::fn_0043b5b0()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x1d0, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x40, the structure is unknown
    if (*(int*)(*(int*)(*(int*)((int)this + 4) + 464) + 64) == 5) {
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    *(int*)((int)this + 20) = 255;
    }
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    int t1 = (int)new K0043d340(*(int*)((int)this + 4));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
