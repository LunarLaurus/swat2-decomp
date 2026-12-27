// 0x0051b5d0 MATCH flags=/O2 size=76
struct V1_1
{
    virtual void v0();
    virtual int v1(int);
};

struct C00527890
{
    int fn_00527890();
};

struct C005278b4
{
    int fn_005278b4();
};

extern "C" __declspec(dllimport) int __stdcall ReleaseCapture();
extern "C" __declspec(dllimport) int __stdcall IsWindow(int);

struct Self0051b5d0
{
    void fn_0051b5d0();
};

void Self0051b5d0::fn_0051b5d0()
{
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    if (*(int*)((int)this + 28)) {
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    ((V1_1*)*(int*)((int)this + 28))->v1(1);
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    *(int*)((int)this + 28) = 0;
    ((C00527890*)((int)this + 32))->fn_00527890();
    ReleaseCapture();
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    if (*(int*)((int)this + 56)) {
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x20, the structure is unknown
    int t4 = IsWindow(*(int*)(*(int*)((int)this + 56) + 32));
    if (t4) {
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    ((C005278b4*)*(int*)((int)this + 56))->fn_005278b4();
    // STAND-IN: unknown type, value read or written at +0x38, the structure is unknown
    *(int*)((int)this + 56) = 0;
    }
    }
    }
}
