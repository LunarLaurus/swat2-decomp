// 0x004ce4c0 OPEN flags=/O2 size=60
// OPEN: DIFFERENT byte 18 (address 0x004ce4d2) differs; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=4 bytes=4
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int fn_0043eda0(int); S1 *fn_004ce4c0(int, int, int, int, int); };
extern int g_0054e508;
extern int g_0054e510;

S1 *S1::fn_004ce4c0(int p1, int p2, int p3, int p4, int p5)
{
    this->fn_0043eda0(p1);
    this->f1c = p2;
    this->f24 = p4;
    this->f20 = p3;
    this->f28 = p5;
    this->f0 = (int)&g_0054e510;
    this->f4 = (int)&g_0054e508;
    return this;
}
