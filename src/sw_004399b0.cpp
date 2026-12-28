// 0x004399b0 OPEN flags=/O2 size=152
// OPEN: DIFFERENT size differs: the object's function "?fn_004399b0@S2@@QAEPAU1@HHHHHHH@Z" is 112 bytes, declared 152; DISTANCE order=35 size=40 slots=0 regs_local=1 regs_eval=2 bytes=90
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; S2 *fn_004399b0(int, int, int, int, int, int, int); int fn_0043eda0(int); };
struct S3 { int fn_0051ace0(S1 *, int); };
extern int g_005459f8;
extern int g_00545a00;
extern S3 *g_005d313c;

S2 *S2::fn_004399b0(int p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
    this->fn_0043eda0(p1);
    this->f1c = p4;
    this->f20 = p5;
    this->f24 = p2;
    this->f30 = p6;
    this->f0 = (int)&g_00545a00;
    this->f34 = p7;
    this->f28 = p3;
    ((S1 *)((int)this + 4))->f0 = (int)&g_005459f8;
    this->f2c = g_005d313c->fn_0051ace0(this != 0 ? (S1 *)((int)this + 4) : 0, 0x1388);
    return this;
}
