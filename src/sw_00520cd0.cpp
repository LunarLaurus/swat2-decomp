// 0x00520cd0 OPEN flags=/O2 size=205
// OPEN: DIFFERENT size differs: the object's function "?fn_00520cd0@S1@@QAEXXZ" is 160 bytes, declared 205; DISTANCE order=14 size=45 slots=0 regs_local=1 regs_eval=0 bytes=103
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[31]; int f7c; void fn_00520cd0(void); S2 *fn_00527770(int); };
struct S2 { int fn_0052777c(int); int fn_00527a3a(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); int fn_005277dc(void); };
extern int g_00575c90;
int fn_00527800(S3 *, int, int);

void S1::fn_00520cd0(void)
{
    S2 *v0;
    S2 *v1;
    S3 loc16;

    this->f7c += 0x64;
    (&loc16)->fn_00527776();
    (&loc16)->fn_005277dc();
    v0 = this->fn_00527770(0x459);
    fn_00527800(&loc16, (int)&g_00575c90, 0);
    v0->fn_0052777c(loc16.f0);
    v1 = this->fn_00527770(0x458);
    fn_00527800(&loc16, (int)&g_00575c90, this->f7c);
    v1->fn_0052777c(loc16.f0);
    this->fn_00527770(0x45a)->fn_00527a3a(0);
    (&loc16)->fn_005275de();
}
