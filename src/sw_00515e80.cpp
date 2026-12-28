// 0x00515e80 OPEN flags=/O2 size=50
// OPEN: DIFFERENT size differs: the object's function "?fn_00515e80@@YGHHH@Z" is 32 bytes, declared 50; DISTANCE order=12 size=18 slots=0 regs_local=0 regs_eval=0 bytes=15
struct C005277d0
{
    int fn_005277d0(int);
};

extern char g_005cb420[];

int __stdcall fn_00515e80(int a0, int a1)
{
    int t1 = ((C005277d0*)a0)->fn_005277d0((int)g_005cb420);
    // STAND-IN: unknown type, value read or written at +0x0, the structure is unknown
    *(int*)(a1 + 0) = t1;
    return a0;
}
