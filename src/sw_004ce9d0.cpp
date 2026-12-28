// 0x004ce9d0 OPEN flags=/O2 size=101
// OPEN: DIFFERENT size differs: the object's function "?fn_004ce9d0@S1@@QAEPAU1@HHH@Z" is 64 bytes, declared 101; DISTANCE order=29 size=37 slots=0 regs_local=1 regs_eval=0 bytes=52
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; S1 *fn_004ce9d0(int, int, int); int fn_00520e70(int, int, int); };
extern int g_00546370;
int fn_005275d2(void);

S1 *S1::fn_004ce9d0(int p1, int p2, int p3)
{
    this->fn_00520e70(p1, p2, p3);
    this->f24 = 0;
    fn_005275d2();
    this->f0 = (int)&g_00546370;
    this->fc = 0xf5;
    return this;
}
