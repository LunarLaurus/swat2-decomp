// 0x00526160 MATCH flags=/O2 size=24
struct C00527b48
{
    int fn_00527b48();
};

extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);

struct Self00526160
{
    void fn_00526160();
};

void Self00526160::fn_00526160()
{
    // STAND-IN: unknown type, value read or written at +0x20, the structure is unknown
    KillTimer(*(int*)((int)this + 32), 1);
    ((C00527b48*)(int)this)->fn_00527b48();
}
