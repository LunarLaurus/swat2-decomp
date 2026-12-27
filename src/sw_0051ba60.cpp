// 0x0051ba60 MATCH flags=/O2 /GX size=121
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K0051b730 : fn_00404670
{
    // STAND-IN: K0051b730, 28 bytes, members and their offsets unknown
    char pad[28];
    K0051b730(int, int, int, int, int);
};

struct C0051ba40
{
    int fn_0051ba40(int);
};


struct Self0051ba60
{
    void fn_0051ba60(int a0, int a1, int a2, int a3, int a4);
};

void Self0051ba60::fn_0051ba60(int a0, int a1, int a2, int a3, int a4)
{
    int t1 = (int)new K0051b730(a0, a1, a2, a3, a4);
    ((C0051ba40*)(int)this)->fn_0051ba40(t1);
}
