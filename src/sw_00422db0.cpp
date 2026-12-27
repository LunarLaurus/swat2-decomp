// 0x00422db0 MATCH flags=/O2 /GX size=127
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K00422e30 : fn_00404670
{
    // STAND-IN: K00422e30, 40 bytes, members and their offsets unknown
    char pad[40];
    K00422e30(int, int, int);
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


void __fastcall fn_00422db0(void* self)
{
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
    *(int*)((int)self + 20) = *(int*)(*(int*)((int)self + 24) + 8);
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x24, the structure is unknown
    int t1 = (int)new K00422e30(*(int*)((int)self + 4), *(int*)(*(int*)((int)self + 24) + 28), *(int*)(*(int*)((int)self + 24) + 36));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)self + 12) = t1;
    ((V5_0*)t1)->v5();
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    *(int*)((int)self + 20) = 233;
}
