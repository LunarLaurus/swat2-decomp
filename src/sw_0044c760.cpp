// 0x0044c760 MATCH flags=/O2 size=49
struct C00407b70
{
    int fn_00407b70(int);
};

struct C005086e0
{
    int fn_005086e0();
};

struct V28_1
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual int v28(int);
};

struct C005278b4
{
    int fn_005278b4();
};

extern int g_005d2fa0;

struct Self0044c760
{
    void fn_0044c760();
};

void Self0044c760::fn_0044c760()
{
    // STAND-IN: unknown type, value read or written at +0x78, the structure is unknown
    ((C00407b70*)*(int*)((int)this + 120))->fn_00407b70(0);
    int t2 = ((C005086e0*)g_005d2fa0)->fn_005086e0();
    if (t2) {
    ((V28_1*)t2)->v28(235);
    }
    ((C005278b4*)(int)this)->fn_005278b4();
}
