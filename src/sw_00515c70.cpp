// 0x00515c70 MATCH flags=/O2 size=24
struct C00527b48
{
    int fn_00527b48();
};

extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);

struct Self00515c70
{
    void fn_00515c70();
};

void Self00515c70::fn_00515c70()
{
    // STAND-IN: unknown type, value read or written at +0x20, the structure is unknown
    KillTimer(*(int*)((int)this + 32), 33);
    ((C00527b48*)(int)this)->fn_00527b48();
}
