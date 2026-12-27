// 0x00439060 MATCH flags=/O2 /GX size=148
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K004399b0 : fn_00404670
{
    // STAND-IN: K004399b0, 56 bytes, members and their offsets unknown
    char pad[56];
    K004399b0(int, int, int, int, int, int, int);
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

extern int g_005d2fa0;

struct Self00439060
{
    void fn_00439060();
};

void Self00439060::fn_00439060()
{
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x20, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x24, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x28, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x2c, the structure is unknown
    int t1 = (int)new K004399b0(*(int*)((int)this + 4), *(int*)((int)this + 32), *(int*)((int)this + 36), *(int*)((int)this + 24), *(int*)((int)this + 28), *(int*)((int)this + 40), *(int*)((int)this + 44));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
    // STAND-IN: unknown type, value read or written at +0x15c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x1d0, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x1, the structure is unknown
    *(int*)(*(int*)(g_005d2fa0 + 348) + 464) = (*(int*)(*(int*)(g_005d2fa0 + 348) + 464) + 1);
}
