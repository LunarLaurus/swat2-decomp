// 0x0048e620 OPEN flags=/O2 size=103
// OPEN: DIFFERENT size differs: the object's function "?fn_0048e620@S1@@QAEPAU1@H@Z" is 64 bytes, declared 103; DISTANCE order=30 size=39 slots=0 regs_local=1 regs_eval=0 bytes=42
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; S1 *fn_0048e620(int); };
extern int g_00541a94;
extern int g_00541aa4;
extern int g_00541aa8;
extern int g_0054b688;
extern int g_00585f08;

S1 *S1::fn_0048e620(int p1)
{
L0048e620:
    ((int (__stdcall *)(int, int))g_00541aa4)((int)&g_00585f08, 5);
    this->f0 = (int)&g_0054b688;
    ((int (__stdcall *)(int, int))g_00541a94)(0, 0x16);
    ((int (__stdcall *)(int, int))g_00541aa8)(4, p1);
    return this;
}
