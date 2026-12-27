// 0x00408330 MATCH flags=/O2 size=97
struct C0052764a
{
    int fn_0052764a(int, int);
};

struct C00406e50
{
    int fn_00406e50(int);
};

struct V9_1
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
    virtual int v9(int);
};

struct V8_1
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int v8(int);
};

struct V1_1
{
    virtual void v0();
    virtual int v1(int);
};

extern char g_005d2090[];
extern int g_005d20e0;

struct Self00408330
{
    void fn_00408330();
};

void Self00408330::fn_00408330()
{
    int t1 = ((C0052764a*)(int)g_005d2090)->fn_0052764a((int)this, 0);
    if (t1) {
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    int t2 = ((C00406e50*)(int)g_005d2090)->fn_00406e50(*(int*)((int)this + 16));
    if (t2 == (int)this) {
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    if (!*(int*)((int)this + 4)) {
    // STAND-IN: unknown type, value read or written at +0x78, the structure is unknown
    if (!*(int*)((int)this + 120)) {
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    ((V9_1*)g_005d20e0)->v9(*(int*)((int)this + 16));
    }
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    ((V8_1*)g_005d20e0)->v8(*(int*)((int)this + 16));
    }
    if ((int)this) {
    ((V1_1*)(int)this)->v1(1);
    }
    }
    }
}
