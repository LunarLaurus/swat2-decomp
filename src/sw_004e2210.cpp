// 0x004e2210 MATCH flags=/O2 size=47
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

struct Self004e2210
{
    void fn_004e2210(int a0, int a1, int a2);
};

void Self004e2210::fn_004e2210(int a0, int a1, int a2)
{
    // STAND-IN: unknown type, value read or written at +0x8a4, the structure is unknown
    if (*(int*)((int)this + 2212)) {
    // STAND-IN: unknown type, value read or written at +0x8a4, the structure is unknown
    ((V1_1*)*(int*)((int)this + 2212))->v1(1);
    // STAND-IN: unknown type, value read or written at +0x8a4, the structure is unknown
    *(int*)((int)this + 2212) = 0;
    }
    ReleaseCapture();
    ((C00527830*)(int)this)->fn_00527830();
}
