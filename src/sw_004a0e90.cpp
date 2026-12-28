// 0x004a0e90 OPEN flags=/O2 size=130
// OPEN: DIFFERENT size differs: the object's function "?fn_004a0e90@S2@@QAEXXZ" is 96 bytes, declared 130; DISTANCE order=23 size=34 slots=0 regs_local=1 regs_eval=0 bytes=62
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_0052777c(int); };
struct S2 { void fn_004a0e90(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); int fn_005277dc(void); };
struct S4 { int fn_00509260(void); };
extern int g_00575c90;
extern S4 *g_005d2fa0;
int fn_00527800(S3 *, int, int);

void S2::fn_004a0e90(void)
{
    S3 loc16;

    (&loc16)->fn_00527776();
    (&loc16)->fn_005277dc();
    fn_00527800(&loc16, (int)&g_00575c90, g_005d2fa0->fn_00509260());
    ((S1 *)(this + 0x10dc))->fn_0052777c(loc16.f0);
    (&loc16)->fn_005275de();
}
