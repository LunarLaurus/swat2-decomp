// 0x0042b840 OPEN flags=/O2 size=53
// OPEN: DIFFERENT size differs: the object's function "?fn_0042b840@S1@@QAEPAU1@HH@Z" is 48 bytes, declared 53; DISTANCE order=3 size=5 slots=0 regs_local=0 regs_eval=0 bytes=20
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int f1c; S1 *fn_0042b840(int, int); int fn_0043f0a0(int); };
extern int g_005422b0;
extern int g_005443e8;
extern int g_005443f0;

S1 *S1::fn_0042b840(int p1, int p2)
{
    this->fn_0043f0a0(p1);
    this->f1c = p2;
    this->f18 = 0;
    this->f0 = (int)&g_005443f0;
    this->f14 = (int)&g_005443e8;
    return this;
}
