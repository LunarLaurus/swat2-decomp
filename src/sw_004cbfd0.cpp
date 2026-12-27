// 0x004cbfd0 MATCH flags=/O2 /GX size=123
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct V1_1
{
    virtual void v0();
    virtual int v1(int);
};

struct K004d14c0 : fn_00404670
{
    // STAND-IN: K004d14c0, 24 bytes, members and their offsets unknown
    char pad[24];
    K004d14c0();
};

struct V5_1
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5(int);
};


struct Self004cbfd0
{
    void fn_004cbfd0(int a0);
};

void Self004cbfd0::fn_004cbfd0(int a0)
{
    // STAND-IN: unknown type, value read or written at +0xc0, the structure is unknown
    if (*(int*)((int)this + 192)) {
    // STAND-IN: unknown type, value read or written at +0xc0, the structure is unknown
    ((V1_1*)*(int*)((int)this + 192))->v1(1);
    }
    int t2 = (int)new K004d14c0();
    // STAND-IN: unknown type, value read or written at +0xc0, the structure is unknown
    *(int*)((int)this + 192) = t2;
    ((V5_1*)t2)->v5(a0);
}
