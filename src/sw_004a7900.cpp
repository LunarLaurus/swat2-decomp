// 0x004a7900 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_004a7900@S1@@QAEXH@Z" is 80 bytes, declared 116; DISTANCE order=26 size=36 slots=0 regs_local=1 regs_eval=0 bytes=53
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[1184]; S3 *f1280; void fn_004a7900(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); int fn_005277dc(void); };
struct S3 { int fn_00491da0(S2 *); };
int __stdcall fn_005279b0(int);

void S1::fn_004a7900(int p1)
{
    S2 loc16;

    (&loc16)->fn_00527776();
    (&loc16)->fn_005277dc();
    fn_005279b0(p1);
    this->f1280->fn_00491da0(&loc16);
    (&loc16)->fn_005275de();
}
