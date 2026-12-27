// 0x0041bdb0 OPEN flags=/O2 size=55
// OPEN: DIFFERENT byte 35 (address 0x0041bdd3) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=4
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; int f24; int f28; S1 *fn_0041bdb0(int, int, int, int, int); int fn_00516340(void); };
extern int g_005433b0;

S1 *S1::fn_0041bdb0(int p1, int p2, int p3, int p4, int p5)
{
    this->fn_00516340();
    this->f18 = p3;
    this->f1c = p4;
    this->f20 = p1;
    this->f24 = p2;
    this->f0 = (int)&g_005433b0;
    this->f28 = p5;
    return this;
}
