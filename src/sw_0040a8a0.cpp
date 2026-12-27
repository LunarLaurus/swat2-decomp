// 0x0040a8a0 OPEN flags=/O2 size=67
// OPEN: DIFFERENT size differs: the object's function "?fn_0040a8a0@S1@@QAEPAU1@HHHH@Z" is 64 bytes, declared 67; DISTANCE order=5 size=3 slots=0 regs_local=0 regs_eval=6 bytes=32
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; unsigned int f18; int unk1c; int unk20; int f24; int unk28; int unk2c; int f30; int f34; S1 *fn_0040a8a0(int, int, int, int); int fn_0043f0a0(int); };
extern int g_00542280;
extern int g_00542288;
extern int g_005422b0;

S1 *S1::fn_0040a8a0(int p1, int p2, int p3, int p4)
{
    this->fn_0043f0a0(p1);
    this->f34 = p4;
    this->f18 = p2;
    this->f30 = p3;
    this->f24 = 0;
    this->f0 = (int)&g_00542288;
    this->f14 = (int)&g_00542280;
    return this;
}
