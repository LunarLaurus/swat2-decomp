// 0x00444f50 OPEN flags=/O2 size=114
// OPEN: DIFFERENT size differs: the object's function "?fn_00444f50@S1@@QAEXXZ" is 64 bytes, declared 114; DISTANCE order=18 size=50 slots=0 regs_local=15 regs_eval=0 bytes=51
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; unsigned char f4; char unk5; short unk6; int f8; int fc; int unk10; int unk14; unsigned char f18; unsigned char f19; short unk1a; int f1c; int f20; unsigned char f24; unsigned char f25; short unk26; int unk28; unsigned char f2c; char unk2d; short unk2e; int f30; unsigned char f34; char unk35; short unk36; int f38; void fn_00444f50(void); };
extern int g_00541ed0;
extern int g_00546a38;
int fn_00527776(void);

void S1::fn_00444f50(void)
{
L00444f50:
    this->f0 = (int)&g_00541ed0;
    fn_00527776();
    this->f0 = (int)&g_00546a38;
    this->f4 = 0;
    this->f8 = 0;
    this->fc = 0;
    this->f18 = 0;
    this->f19 = 0;
    this->f1c = 0;
    this->f20 = 0;
    this->f24 = 0;
    this->f25 = 0;
    this->f2c = 0;
    this->f30 = 0;
    this->f34 = 0;
    this->f38 = 0;
    return;
}
