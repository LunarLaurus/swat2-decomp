// 0x00442560 MATCH flags=/O2 size=29
struct C005277d0
{
    int fn_005277d0(int);
};

extern char g_00576150[];

int __stdcall fn_00442560(int a0, int a1)
{
    int t1 = ((C005277d0*)a0)->fn_005277d0((int)g_00576150);
    // STAND-IN: unknown type, value read or written at +0x0, the structure is unknown
    *(int*)(a1 + 0) = t1;
    return a0;
}
