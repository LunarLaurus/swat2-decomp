// 0x004885b0 OPEN flags=/O2 size=198
// OPEN: DIFFERENT size differs: the object's function "?fn_004885b0@S3@@QAEHXZ" is 112 bytes, declared 198; DISTANCE order=41 size=86 slots=0 regs_local=2 regs_eval=1 bytes=64
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int fn_00448090(void); };
struct S3 { int f0; int fn_004885b0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[49]; int fc4; };
extern int g_00541ed0;
extern int g_00546288;
extern int g_0054a7e0;
S4 *fn_005027a0(void);
int fn_005275de(void);
int fn_00527890(void);
int fn_00527af4(void);

int S3::fn_004885b0(void)
{
    S3 *v2;
    S1 *v1;

    fn_00527890();
    v2 = this;
    v1->f0 = (int)&g_00541ed0;
    this->f0 = (int)&g_0054a7e0;
    fn_005027a0()->fc4 = 0;
    ((S1 *)((int)this + 0x174))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S2 *)((int)this + 0x124))->fn_00448090();
    ((S2 *)((int)this + 0xd4))->fn_00448090();
    ((S2 *)((int)this + 0x84))->fn_00448090();
    fn_005275de();
    return fn_00527af4();
}
