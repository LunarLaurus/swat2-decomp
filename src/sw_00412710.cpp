// 0x00412710 OPEN flags=/O2 size=53
// OPEN: DIFFERENT byte 14 (address 0x0041271e) differs; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=6 bytes=6
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; S1 *fn_00412710(int, int, int, int); int fn_0043eda0(int); };
extern int g_00542888;
extern int g_00542890;

S1 *S1::fn_00412710(int p1, int p2, int p3, int p4)
{
    this->fn_0043eda0(p1);
    this->f24 = p4;
    this->f1c = p2;
    this->f20 = p3;
    this->f0 = (int)&g_00542890;
    this->f4 = (int)&g_00542888;
    return this;
}
