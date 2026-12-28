// 0x004133d0 OPEN flags=/O2 size=61
// OPEN: DIFFERENT byte 14 (address 0x004133de) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=6 bytes=10
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int f28; int unk2c; int f30; int f34; S1 *fn_004133d0(int, int, int, int); int fn_0043eda0(int); };
extern int g_00542950;
extern int g_00542958;

S1 *S1::fn_004133d0(int p1, int p2, int p3, int p4)
{
    this->fn_0043eda0(p1);
    this->f28 = p4;
    this->f0 = (int)&g_00542958;
    this->f4 = (int)&g_00542950;
    this->f20 = p2;
    this->f24 = p3;
    this->f30 = 0;
    this->f34 = 0;
    return this;
}
