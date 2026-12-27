// 0x00510ef0 MATCH flags=/O2 /GX size=156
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

struct C0047d040
{
    int fn_0047d040();
};

struct C005278b4
{
    int fn_005278b4();
};

extern char g_005779f4[];
extern int g_005d2fa0;
extern int g_005d23dc;

void fn_00510ef0()
{
    int t1 = (int)new K00407530((int)g_005779f4, 0, 1, 0, 0, 0, 0, 1);
    ((C00407b70*)t1)->fn_00407b70(1);
    // STAND-IN: unknown type, value read or written at +0x15c, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x12c, the structure is unknown
    if (!*(int*)(*(int*)(g_005d2fa0 + 348) + 300)) {
    // STAND-IN: unknown type, value read or written at +0x258, the structure is unknown
    ((C0047d040*)*(int*)(g_005d2fa0 + 600))->fn_0047d040();
    ((C005278b4*)g_005d23dc)->fn_005278b4();
    }
}
