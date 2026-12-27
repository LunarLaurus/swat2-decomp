// 0x00425590 OPEN flags=/O2 size=139
// OPEN: DIFFERENT size differs: the object's function "?fn_00425590@S1@@QAEPAU1@HHHHHDD@Z" is 96 bytes, declared 139; DISTANCE order=38 size=43 slots=0 regs_local=5 regs_eval=0 bytes=78
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int f2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; unsigned char f48; char unk49; short unk4a; int f4c; unsigned char f50; S1 *fn_00425590(int, int, int, int, int, char, char); int fn_0043eda0(int); };
extern int g_00543f78;
extern int g_00543f80;
int fn_0052762c(void);

S1 *S1::fn_00425590(int p1, int p2, int p3, int p4, int p5, char p6, char p7)
{
    this->fn_0043eda0(p1);
    this->f28 = p4;
    this->f2c = p5;
    fn_0052762c();
    this->f48 = p6;
    this->f50 = p7;
    this->f20 = p2;
    this->f24 = p3;
    this->f44 = 0;
    this->f4c = 0;
    this->f1c = 0;
    this->f0 = (int)&g_00543f80;
    this->f4 = (int)&g_00543f78;
    return this;
}
