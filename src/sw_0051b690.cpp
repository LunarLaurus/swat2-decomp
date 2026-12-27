// 0x0051b690 MATCH flags=/O2 /GX size=108
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K0051ae10 : fn_00404670
{
    // STAND-IN: K0051ae10, 64 bytes, members and their offsets unknown
    char pad[64];
    K0051ae10();
};

struct C00500ad0
{
    int fn_00500ad0(int);
};


void fn_0051b690(int a0, int a1, int a2)
{
    int t1 = (int)new K0051ae10();
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    *(int*)(t1 + 20) = a1;
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    *(int*)(t1 + 24) = a2;
    ((C00500ad0*)t1)->fn_00500ad0(a0);
}
