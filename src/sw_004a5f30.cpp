// 0x004a5f30 OPEN flags=/O2 /GX size=179
// OPEN: DIFFERENT size differs: the object's function "?fn_004a5f30@Self00452240@@QAEXXZ" is 128 bytes, declared 179; DISTANCE order=39 size=51 slots=0 regs_local=1 regs_eval=0 bytes=77
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct K00407530 : fn_00404670
{
    // STAND-IN: K00407530, 128 bytes, members and their offsets unknown
    char pad[128];
    K00407530(int, int, int, int, int, int, int, int);
};

struct C00407b70
{
    int fn_00407b70(int);
};

struct C00527668
{
    int fn_005275de();
};

extern char g_005779f4[];

struct Self00452240
{
    void fn_004a5f30();
};

void Self00452240::fn_004a5f30()
{
    int t1 = (int)new K00407530((int)g_005779f4, 0, 1, 0, 0, 0, 0, 1);
    ((C00407b70*)t1)->fn_00407b70(1);
    ((C00527668*)(int)this)->fn_005275de();
}
