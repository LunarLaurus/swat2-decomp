// 0x00436d90 OPEN flags=/O2 size=45
// OPEN: DIFFERENT byte 14 (address 0x00436d9e) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=4 bytes=16
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int f14; int f18; int unk1c; char unk20; unsigned char f21; S1 *fn_00436d90(int, int, char); int fn_0043f0a0(int); };
extern int g_00545780;

S1 *S1::fn_00436d90(int p1, int p2, char p3)
{
    this->fn_0043f0a0(p1);
    this->f14 = this->f4;
    this->f0 = (int)&g_00545780;
    this->f21 = p3;
    this->f18 = p2;
    return this;
}
