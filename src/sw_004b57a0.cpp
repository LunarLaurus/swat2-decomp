// 0x004b57a0 MATCH flags=/O2 /GX size=139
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

struct C00527662
{
    int fn_00527662();
};

extern char g_00588a14[];
int fn_004b68f0(int);

struct Self004b57a0
{
    void fn_004b57a0();
};

void Self004b57a0::fn_004b57a0()
{
    int t1 = (int)new K00407530((int)g_00588a14, 0, 1, 0, 0, 0, 0, 1);
    ((C00407b70*)t1)->fn_00407b70(1);
    fn_004b68f0(((int)this + 384));
    ((C00527662*)(int)this)->fn_00527662();
}
