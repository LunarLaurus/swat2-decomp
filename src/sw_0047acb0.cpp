// 0x0047acb0 OPEN flags=/O2 /GX size=117
// OPEN: DIFFERENT size differs: the object's function "?fn_0047acb0@Self00433770@@QAEXXZ" is 112 bytes, declared 117; DISTANCE order=31 size=5 slots=0 regs_local=2 regs_eval=1 bytes=71
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K004337e0 : fn_00404670
{
    // STAND-IN: K004337e0, 40 bytes, members and their offsets unknown
    char pad[40];
    K004337e0(int);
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


struct Self00433770
{
    void fn_0047acb0();
};

void Self00433770::fn_0047acb0()
{
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
    *(int*)((int)this + 20) = *(int*)(*(int*)((int)this + 24) + 8);
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    int t1 = (int)new K004337e0(*(int*)((int)this + 4));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
