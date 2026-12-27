// 0x00410610 OPEN flags=/O2 size=73
// OPEN: DIFFERENT size differs: the object's function "?fn_00410610@S1@@QAEPAU1@HH@Z" is 64 bytes, declared 73; DISTANCE order=9 size=9 slots=0 regs_local=0 regs_eval=1 bytes=36
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; S1 *fn_00410610(int, int); int fn_0043f0a0(int); };
extern int g_005422b0;
extern int g_005425c0;
extern int g_005425c8;

S1 *S1::fn_00410610(int p1, int p2)
{
    this->fn_0043f0a0(p1);
    this->f14 = (int)&g_005422b0;
    this->f18 = p2;
    this->f34 = 0;
    this->f20 = 0;
    this->f1c = 0;
    this->f24 = 0;
    this->f2c = 0;
    this->f30 = 0;
    this->f0 = (int)&g_005425c8;
    this->f14 = (int)&g_005425c0;
    this->f28 = 0;
    return this;
}
