// 0x004b7000 OPEN flags=/O2 /GX size=134
// OPEN: DIFFERENT size differs: the object's function "?fn_004b7000@Self0040a2f0@@QAEXXZ" is 112 bytes, declared 134; DISTANCE order=42 size=22 slots=0 regs_local=2 regs_eval=1 bytes=77
struct fn_004b67f0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_004b67f0
{
    void __stdcall operator delete(void*);
};

struct K0040a360 : fn_00404670
{
    // STAND-IN: K0040a360, 32 bytes, members and their offsets unknown
    char pad[32];
    K0040a360(int, int);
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


struct Self0040a2f0
{
    void fn_004b7000();
};

void Self0040a2f0::fn_004b7000()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    int t1 = (int)new K0040a360(*(int*)((int)this + 4), *(int*)(*(int*)((int)this + 24) + 28));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
