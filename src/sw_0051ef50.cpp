// 0x0051ef50 OPEN flags=/O2 size=151
// OPEN: DIFFERENT size differs: the object's function "?fn_0051ef50@S3@@QAEHXZ" is 80 bytes, declared 151; DISTANCE order=34 size=71 slots=0 regs_local=6 regs_eval=0 bytes=45
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int fn_00448090(void); };
struct S3 { int f0; int fn_00504a70(void); int fn_0051ef50(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00552480;
unsigned int fn_00527890(void);

int S3::fn_0051ef50(void)
{
    S1 *v1;

    v1->f0 = (int)&g_00546288;
    this->f0 = (int)&g_00552480;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    ((S2 *)((int)this + 0xd4))->fn_00448090();
    fn_00527890();
    ((S2 *)((int)this + 0x84))->fn_00448090();
    return this->fn_00504a70();
}
