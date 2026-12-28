// 0x00414390 OPEN flags=/O2 /GX size=202
// OPEN: DIFFERENT size differs: the object's function "?fn_00414390@Self0040e180@@QAEXXZ" is 128 bytes, declared 202; DISTANCE order=51 size=74 slots=0 regs_local=1 regs_eval=0 bytes=90
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K0040e200 : fn_00404670
{
    // STAND-IN: K0040e200, 36 bytes, members and their offsets unknown
    char pad[36];
    K0040e200(int, int);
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


struct Self0040e180
{
    void fn_00414390();
};

void Self0040e180::fn_00414390()
{
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
    *(int*)((int)this + 20) = *(int*)(*(int*)((int)this + 24) + 8);
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    int t1 = (int)new K0040e200(*(int*)((int)this + 4), *(int*)(*(int*)((int)this + 24) + 28));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
