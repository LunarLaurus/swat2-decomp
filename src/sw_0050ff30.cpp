// 0x0050ff30 MATCH flags=/O2 size=35
struct C005275f6
{
    int fn_005275f6(int, int);
};


void __stdcall fn_0050ff30(int a0)
{
    ((C005275f6*)(a0 + 72))->fn_005275f6(0, -1);
    // STAND-IN: unknown type, value read or written at +0x5c, the structure is unknown
    *(int*)(a0 + 92) = 0;
    // STAND-IN: unknown type, value read or written at +0x40, the structure is unknown
    *(int*)(a0 + 64) = 0;
}
