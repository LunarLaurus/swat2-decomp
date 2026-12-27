// 0x004aa010 MATCH flags=/O2 size=60
struct C004aa050
{
    int fn_004aa050();
};

struct C005278c0
{
    int fn_005278c0(int);
};

struct C00527662
{
    int fn_00527662();
};

extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

struct Self004aa010
{
    void fn_004aa010();
};

void Self004aa010::fn_004aa010()
{
    ((C004aa050*)(int)this)->fn_004aa050();
    // STAND-IN: unknown type, value read or written at +0x70, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x11c0, the structure is unknown
    *(int*)(*(int*)((int)this + 112) + 4544) = 0;
    // STAND-IN: unknown type, value read or written at +0x70, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x10bc, the structure is unknown
    InvalidateRect(*(int*)(*(int*)((int)this + 112) + 4284), 0, 0);
    // STAND-IN: unknown type, value read or written at +0x70, the structure is unknown
    ((C005278c0*)*(int*)((int)this + 112))->fn_005278c0(1);
    ((C00527662*)(int)this)->fn_00527662();
}
