// 0x004a58c0 MATCH flags=/O2 size=45
struct C0050a910
{
    int fn_0050a910(int);
};

struct C00527b36
{
    int fn_00527b36();
};

extern int g_005d2fa0;
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

struct Self004a58c0
{
    int fn_004a58c0(int a0, int a1);
};

int Self004a58c0::fn_004a58c0(int a0, int a1)
{
    ((C0050a910*)g_005d2fa0)->fn_0050a910(1);
    int t2 = ((C00527b36*)(int)this)->fn_00527b36();
    // STAND-IN: unknown type, value read or written at +0x20, the structure is unknown
    SendMessageA(*(int*)(t2 + 32), 16, 0, 0);
    return 0;
}
