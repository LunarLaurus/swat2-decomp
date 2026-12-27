// 0x00453220 OPEN flags=/O2 size=242
// OPEN: DIFFERENT size differs: the object's function "?fn_00453220@S3@@QAEPAU1@HHHHHHHHHHHH@Z" is 144 bytes, declared 242; DISTANCE order=75 size=98 slots=0 regs_local=3 regs_eval=5 bytes=107
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int f8; int fc; };
struct S2 { int f0; int f4; int f8; int fc; };
struct S3 { int f0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; int f30; unsigned char f34; S3 *fn_00453220(int, int, int, int, int, int, int, int, int, int, int, int); };
extern int g_00541ed0;
extern int g_00547bc8;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005279b0(int);

S3 *S3::fn_00453220(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10, int p11, int p12)
{
    this->f0 = (int)&g_00541ed0;
    fn_00527776();
    fn_00527776();
    this->f0 = (int)&g_00547bc8;
    fn_005279b0((int)&p1);
    this->fc = p2;
    ((S1 *)((int)this + 0xc))->f4 = p3;
    ((S1 *)((int)this + 0xc))->f8 = p4;
    ((S1 *)((int)this + 0xc))->fc = p5;
    fn_005279b0((int)&p6);
    this->f34 = 0;
    ((S2 *)((int)this + 0x1c))->f0 = p7;
    ((S2 *)((int)this + 0x1c))->f4 = p8;
    ((S2 *)((int)this + 0x1c))->f8 = p9;
    this->f30 = p12;
    ((S2 *)((int)this + 0x1c))->fc = p10;
    this->f2c = p11;
    fn_005275de();
    fn_005275de();
    return this;
}
