// 0x0046da10 MATCH flags=/O2 /GX size=151
struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct C0046ed70
{
    int fn_0046ed70();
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

int fn_004826d0();
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, int);
extern char g_0057ad6c[];

struct Self0046da10
{
    void fn_0046da10();
};

void Self0046da10::fn_0046da10()
{
    int t1 = fn_004826d0();
    // STAND-IN: unknown type, value read or written at +0x20, the structure is unknown
    PostMessageA(*(int*)(t1 + 32), 118, 1075, 171);
    ((C0046ed70*)(int)this)->fn_0046ed70();
    int t4 = (int)new K00407530((int)g_0057ad6c, 0, 1, 0, 0, 0, 0, 1);
    ((C00407b70*)t4)->fn_00407b70(1);
}
