// 0x004c6b70 MATCH flags=/O2 size=59
struct V16_0
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual int v16();
};

struct C00510390
{
    int fn_00510390();
};

struct C004080c0
{
    int fn_004080c0();
};

struct C00407a90
{
    int fn_00407a90();
};

int fn_004055f0();
extern int g_005d2fa0;

struct Self004c6b70
{
    void fn_004c6b70();
};

void Self004c6b70::fn_004c6b70()
{
    fn_004055f0();
    // STAND-IN: unknown type, value read or written at +0x15c, the structure is unknown
    ((V16_0*)*(int*)(g_005d2fa0 + 348))->v16();
    ((C00510390*)(int)this)->fn_00510390();
    // STAND-IN: unknown type, value read or written at +0x3fc, the structure is unknown
    if (*(int*)((int)this + 1020)) {
    // STAND-IN: unknown type, value read or written at +0x3fc, the structure is unknown
    ((C004080c0*)*(int*)((int)this + 1020))->fn_004080c0();
    // STAND-IN: unknown type, value read or written at +0x3fc, the structure is unknown
    ((C00407a90*)*(int*)((int)this + 1020))->fn_00407a90();
    }
}
