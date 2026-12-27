// 0x00490790 MATCH flags=/O2 size=36
struct __declspec(dllimport) CGraphicalObject
{
    void ChangeCel(int);
};

struct C00411610
{
    int fn_00411610();
};

extern int g_00541c28;

struct Self00490790
{
    void fn_00490790();
};

void Self00490790::fn_00490790()
{
    // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x28, the structure is unknown
    ((class CGraphicalObject*)*(int*)((int)this + 8))->ChangeCel(*(int*)((int)this + 40));
    ((C00411610*)(int)this)->fn_00411610();
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x0, the structure is unknown
    *(int*)((int)this + 56) = *(int*)(g_00541c28 + 0);
}
