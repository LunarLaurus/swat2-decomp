// 0x00421f80 OPEN flags=/O2 /GX size=185
// OPEN: DIFFERENT size differs: the object's function "?fn_00421f80@Self0040d490@@QAEXXZ" is 128 bytes, declared 185; DISTANCE order=36 size=57 slots=0 regs_local=0 regs_eval=1 bytes=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K0040d510 : fn_00404670
{
    // STAND-IN: K0040d510, 48 bytes, members and their offsets unknown
    char pad[48];
    K0040d510(int, int, int, int, int);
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


struct Self0040d490
{
    void fn_00421f80();
};

void Self0040d490::fn_00421f80()
{
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
    *(int*)((int)this + 20) = *(int*)(*(int*)((int)this + 24) + 8);
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x24, the structure is unknown
    int t1 = (int)new K0040d510(*(int*)((int)this + 4), *(int*)(*(int*)((int)this + 24) + 12), *(int*)(*(int*)((int)this + 24) + 16), *(int*)(*(int*)((int)this + 24) + 28), *(int*)(*(int*)((int)this + 24) + 36));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
