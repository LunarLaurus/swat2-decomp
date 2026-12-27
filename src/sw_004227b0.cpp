// 0x004227b0 OPEN flags=/O2 size=54
// OPEN: DIFFERENT size differs: the object's function "?fn_004227b0@S1@@QAEPAU1@HH@Z" is 48 bytes, declared 54; DISTANCE order=2 size=6 slots=0 regs_local=0 regs_eval=0 bytes=20
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int f1c; int unk20; int unk24; int unk28; int f2c; S1 *fn_004227b0(int, int); int fn_0043f0a0(int); };
extern int g_005422b0;
extern int g_00543c38;
extern int g_00543c40;

S1 *S1::fn_004227b0(int p1, int p2)
{
    this->fn_0043f0a0(p1);
    this->f1c = 0;
    this->f2c = 0;
    this->f18 = p2;
    this->f0 = (int)&g_00543c40;
    this->f14 = (int)&g_00543c38;
    return this;
}
