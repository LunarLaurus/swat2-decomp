// 0x004248f0 OPEN flags=/O2 size=64
// OPEN: DIFFERENT byte 14 (address 0x004248fe) differs; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=4 bytes=4
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int f2c; int f30; S1 *fn_004248f0(int, int, int, int, int, int); int fn_0043eda0(int); };
extern int g_00543e80;
extern int g_00543e88;

S1 *S1::fn_004248f0(int p1, int p2, int p3, int p4, int p5, int p6)
{
    this->fn_0043eda0(p1);
    this->f28 = p4;
    this->f1c = 0;
    this->f0 = (int)&g_00543e88;
    this->f24 = 0;
    this->f4 = (int)&g_00543e80;
    this->f20 = p6;
    this->f30 = 0;
    this->f2c = p5;
    return this;
}
