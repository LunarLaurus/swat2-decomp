// 0x00416660 OPEN flags=/O2 size=46
// OPEN: DIFFERENT byte 14 (address 0x0041666e) differs; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=4 bytes=4
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; S1 *fn_00416660(int, int, int, int); int fn_0043f0a0(int); };
extern int g_00542d90;

S1 *S1::fn_00416660(int p1, int p2, int p3, int p4)
{
    this->fn_0043f0a0(p1);
    this->f20 = p4;
    this->f1c = p3;
    this->f18 = p2;
    this->f0 = (int)&g_00542d90;
    return this;
}
