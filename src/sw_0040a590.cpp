// 0x0040a590 OPEN flags=/O2 size=53
// OPEN: DIFFERENT byte 19 (address 0x0040a5a3) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=9
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; unsigned char f20; char unk21; short unk22; int f24; int f28; int f2c; S1 *fn_0040a590(int, int); int fn_0043eda0(int); };
extern int g_00542258;
extern int g_00542260;

S1 *S1::fn_0040a590(int p1, int p2)
{
    this->fn_0043eda0(p1);
    this->f1c = p2;
    this->f20 = 0;
    this->f24 = 0;
    this->f28 = 0;
    this->f2c = 0;
    this->f0 = (int)&g_00542260;
    this->f4 = (int)&g_00542258;
    return this;
}
