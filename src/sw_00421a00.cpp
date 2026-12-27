// 0x00421a00 MATCH flags=/O2 /GX size=107
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K00421a70 : fn_00404670
{
    // STAND-IN: K00421a70, 36 bytes, members and their offsets unknown
    char pad[36];
    K00421a70(int);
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


struct Self00421a00
{
    void fn_00421a00();
};

void Self00421a00::fn_00421a00()
{
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    *(int*)((int)this + 20) = 209;
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    int t1 = (int)new K00421a70(*(int*)((int)this + 4));
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(int*)((int)this + 12) = t1;
    ((V5_0*)t1)->v5();
}
