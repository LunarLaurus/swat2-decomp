// 0x0049fa80 MATCH flags=/O2 size=145
struct V11_0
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
    virtual int v11();
};

struct V14_0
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
    virtual int v14();
};

struct C005278c0
{
    int fn_005278c0(int);
};

struct V24_0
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
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual int v24();
};

struct V1_1
{
    virtual void v0();
    virtual int v1(int);
};

struct C004a5810
{
    int fn_004a5810();
};

extern int g_005d25c4;
extern int g_005d23e0;
int fn_005052d0(int, int, int, int, int);

struct Self0049fa80
{
    void fn_0049fa80(int a0);
};

void Self0049fa80::fn_0049fa80(int a0)
{
    if (g_005d25c4) {
    int t1 = ((V11_0*)a0)->v11();
    if (t1) {
    int t2 = ((V14_0*)a0)->v14();
    if (t2) {
    if (g_005d23e0) {
    ((C005278c0*)(int)this)->fn_005278c0(1);
    ((V24_0*)g_005d23e0)->v24();
    g_005d23e0 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x1280, the structure is unknown
    if (*(int*)((int)this + 4736)) {
    // STAND-IN: unknown type, value read or written at +0x1280, the structure is unknown
    ((V1_1*)*(int*)((int)this + 4736))->v1(1);
    // STAND-IN: unknown type, value read or written at +0x1280, the structure is unknown
    *(int*)((int)this + 4736) = 0;
    }
    fn_005052d0(61419, 0, 0, 0, 0);
    // STAND-IN: unknown type, value read or written at +0x11d2, the structure is unknown
    *(char*)((int)this + 4562) = 0;
    ((C004a5810*)(int)this)->fn_004a5810();
    }
    }
    }
}
