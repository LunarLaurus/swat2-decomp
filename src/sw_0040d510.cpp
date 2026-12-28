// 0x0040d510 OPEN flags=/O2 size=60
// OPEN: DIFFERENT byte 14 (address 0x0040d51e) differs; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=4 bytes=4
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int f28; int f2c; S1 *fn_0040d510(int, int, int, int, int); int fn_0043eda0(int); };
extern int g_005423b0;
extern int g_005423b8;

S1 *S1::fn_0040d510(int p1, int p2, int p3, int p4, int p5)
{
    this->fn_0043eda0(p1);
    this->f28 = p4;
    this->f0 = (int)&g_005423b8;
    this->f4 = (int)&g_005423b0;
    this->f24 = p3;
    this->f2c = 0;
    this->f20 = p2;
    return this;
}
