// 0x0044ee10 MATCH flags=/O2 size=46
struct C0051bbb0
{
    int fn_0051bbb0(int);
};

struct C00527830
{
    int fn_00527830();
};


struct Self0044ee10
{
    void fn_0044ee10(int a0, int a1, int a2);
};

void Self0044ee10::fn_0044ee10(int a0, int a1, int a2)
{
    // STAND-IN: unknown type, value read or written at +0x2b4, the structure is unknown
    if (*(int*)((int)this + 692)) {
    // STAND-IN: unknown type, value read or written at +0x2a0, the structure is unknown
    // STAND-IN: unknown type, value read or written at +0x2b4, the structure is unknown
    ((C0051bbb0*)((int)this + 672))->fn_0051bbb0(*(int*)((int)this + 692));
    // STAND-IN: unknown type, value read or written at +0x2b4, the structure is unknown
    *(int*)((int)this + 692) = 0;
    }
    ((C00527830*)(int)this)->fn_00527830();
}
