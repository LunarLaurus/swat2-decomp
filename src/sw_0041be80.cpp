// 0x0041be80 OPEN flags=/O2 size=149
// OPEN: DIFFERENT size differs: the object's function "?fn_0041be80@S2@@QAEPAU1@HHHHHH@Z" is 112 bytes, declared 149; DISTANCE order=37 size=37 slots=0 regs_local=0 regs_eval=1 bytes=86
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int f2c; int f30; char f34; S2 *fn_0041be80(int, int, int, int, int, int); int fn_0043eda0(int); };
struct S3 { int fn_0051ace0(S1 *, int); };
extern int g_005433d8;
extern int g_005433e0;
extern S3 *g_005d313c;

S2 *S2::fn_0041be80(int p1, int p2, int p3, int p4, int p5, int p6)
{
    this->f20 = p5;
    this->fn_0043eda0(p1);
    this->f1c = p4;
    this->f28 = p3;
    this->f24 = p2;
    this->f34 = 1;
    this->f0 = (int)&g_005433e0;
    ((S1 *)(4 + (int)this))->f0 = (int)&g_005433d8;
    this->f2c = p6;
    this->f30 = g_005d313c->fn_0051ace0(this != 0 ? (S1 *)((int)this + 4) : 0, 0xbb8);
    return this;
}
