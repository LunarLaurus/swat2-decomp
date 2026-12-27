// 0x0047d0d0 MATCH flags=/O2 size=46
struct C00504b00
{
    int fn_00504b00();
};

struct C00527770
{
    int fn_00527770(int);
};

extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

struct Self0047d0d0
{
    int fn_0047d0d0();
};

int Self0047d0d0::fn_0047d0d0()
{
    ((C00504b00*)(int)this)->fn_00504b00();
    int t2 = ((C00527770*)(int)this)->fn_00527770(1173);
    // STAND-IN: unknown type, value read or written at +0x20, the structure is unknown
    SendMessageA(*(int*)(t2 + 32), 241, 1, 0);
    return 1;
}
