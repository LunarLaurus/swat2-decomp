// 0x00428de0 OPEN flags=/O2 size=53
// OPEN: DIFFERENT byte 14 (address 0x00428dee) differs; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=4 bytes=4
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; S1 *fn_00428de0(int, int, int, int); int fn_0043eda0(int); };
extern int g_00544220;
extern int g_00544228;

S1 *S1::fn_00428de0(int p1, int p2, int p3, int p4)
{
    this->fn_0043eda0(p1);
    this->f24 = p4;
    this->f20 = p3;
    this->f0 = (int)&g_00544228;
    this->f4 = (int)&g_00544220;
    this->f1c = p2;
    return this;
}
