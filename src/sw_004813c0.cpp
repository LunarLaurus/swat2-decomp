// 0x004813c0 MATCH flags=/O2 size=51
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

struct Self004813c0
{
    void fn_004813c0(int a0, int a1, int a2);
};

void Self004813c0::fn_004813c0(int a0, int a1, int a2)
{
    // STAND-IN: unknown type, value read or written at +0x58, the structure is unknown
    if (*(int*)((int)this + 88)) {
    // STAND-IN: unknown type, value read or written at +0x58, the structure is unknown
    ((V1_1*)*(int*)((int)this + 88))->v1(1);
    // STAND-IN: unknown type, value read or written at +0x58, the structure is unknown
    *(int*)((int)this + 88) = 0;
    ReleaseCapture();
    }
    // STAND-IN: unknown type, value read or written at +0xa4, the structure is unknown
    *(int*)((int)this + 164) = 0;
    ((C00527830*)(int)this)->fn_00527830();
}
