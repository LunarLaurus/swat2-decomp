// 0x00433420 OPEN flags=/O2 /GX size=139
// OPEN: DIFFERENT size differs: the object's function "?fn_00433420@Self0042c5c0@@QAEXXZ" is 112 bytes, declared 139; DISTANCE order=20 size=27 slots=0 regs_local=0 regs_eval=0 bytes=73
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K0042c630 : fn_00404670
{
    // STAND-IN: K0042c630, 36 bytes, members and their offsets unknown
    char pad[36];
    K0042c630(int, int);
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


struct Self0042c5c0
{
    void fn_00433420();
};

void Self0042c5c0::fn_00433420()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x24, the structure is unknown
    int t1 = (int)new K0042c630(*(int*)((int)this + 4), *(int*)(*(int*)((int)this + 24) + 36));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
