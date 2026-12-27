// 0x0049b610 MATCH flags=/O2 size=74
struct V1_1
{
    virtual void v0();
    virtual int v1(int);
};

struct C00527830
{
    int fn_00527830();
};

extern "C" __declspec(dllimport) int __stdcall ReleaseCapture();

struct Self0049b610
{
    void fn_0049b610(int a0, int a1, int a2);
};

void Self0049b610::fn_0049b610(int a0, int a1, int a2)
{
    // STAND-IN: unknown type, value read or written at +0x2ac, the structure is unknown
    if (*(int*)((int)this + 684)) {
    // STAND-IN: unknown type, value read or written at +0x2ac, the structure is unknown
    ((V1_1*)*(int*)((int)this + 684))->v1(1);
    // STAND-IN: unknown type, value read or written at +0x2ac, the structure is unknown
    *(int*)((int)this + 684) = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x2b0, the structure is unknown
    if (*(int*)((int)this + 688)) {
    // STAND-IN: unknown type, value read or written at +0x2b0, the structure is unknown
    ((V1_1*)*(int*)((int)this + 688))->v1(1);
    // STAND-IN: unknown type, value read or written at +0x2b0, the structure is unknown
    *(int*)((int)this + 688) = 0;
    }
    ReleaseCapture();
    ((C00527830*)(int)this)->fn_00527830();
}
