// 0x004ffad0 OPEN flags=/O2 size=100
// OPEN: DIFFERENT size differs: the object's function "?fn_004ffad0@S1@@QAEPAU1@XZ" is 64 bytes, declared 100; DISTANCE order=27 size=36 slots=0 regs_local=2 regs_eval=0 bytes=45
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; int f2c; int f30; S1 *fn_004ffad0(void); };
struct S2 { int f0; };
extern S2 *g_00541c28;
extern int g_00541ed0;
extern int g_00550638;
int fn_005275fc(void);

S1 *S1::fn_004ffad0(void)
{
    this->f30 = 0;
    this->f0 = (int)&g_00541ed0;
    this->f4 = 0;
    this->f8 = 0;
    fn_005275fc();
    this->f24 = 0;
    this->f28 = g_00541c28->f0;
    this->f0 = (int)&g_00550638;
    this->f2c = 0;
    return this;
}
