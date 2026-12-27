// 0x0051ae10 OPEN flags=/O2 size=125
// OPEN: DIFFERENT size differs: the object's function "?fn_0051ae10@S1@@QAEPAU1@XZ" is 80 bytes, declared 125; DISTANCE order=34 size=45 slots=0 regs_local=4 regs_eval=0 bytes=59
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int f1c; int f20; int f24; unsigned char f28; char unk29; short unk2a; int f2c; int unk30; int unk34; int f38; unsigned char f3c; int fn_00500aa0(void); S1 *fn_0051ae10(void); };
extern int g_00546548;
extern int g_00552128;
int fn_00527776(void);
int fn_005277dc(void);

S1 *S1::fn_0051ae10(void)
{
    this->fn_00500aa0();
    fn_00527776();
    this->f24 = 0;
    this->f20 = (int)&g_00546548;
    this->f0 = (int)&g_00552128;
    this->f14 = 0;
    this->f18 = 0;
    this->f1c = 0;
    fn_005277dc();
    this->f28 = 0;
    this->f2c = 0x15ade;
    this->f38 = 0;
    this->f3c = 0;
    return this;
}
