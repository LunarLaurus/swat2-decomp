// 0x00425640 OPEN flags=/O2 size=158
// OPEN: DIFFERENT size differs: the object's function "?fn_00425640@S1@@QAEPAU1@HHHHDD@Z" is 112 bytes, declared 158; DISTANCE order=50 size=46 slots=0 regs_local=3 regs_eval=2 bytes=88
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int f28; int f2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; unsigned char f48; char unk49; short unk4a; int f4c; char f50; S1 *fn_00425640(int, int, int, int, char, char); int fn_0043eda0(int); };
extern int g_00543f78;
extern int g_00543f80;
int fn_0052762c(void);
int __stdcall fn_005277e2(int);

S1 *S1::fn_00425640(int p1, int p2, int p3, int p4, char p5, char p6)
{
    this->f28 = p3;
    this->fn_0043eda0(p1);
    this->f2c = p4;
    fn_0052762c();
    this->f50 = p6;
    this->f48 = p5;
    this->f0 = (int)&g_00543f80;
    this->f4 = (int)&g_00543f78;
    this->f44 = 1;
    this->f4c = 0;
    fn_005277e2(p2);
    this->f1c = 0;
    return this;
}
