// 0x0051ef50 OPEN flags=/O2 size=151
// OPEN: DIFFERENT size differs: the object's function "?fn_0051ef50@S3@@QAEXXZ" is 80 bytes, declared 151; DISTANCE order=27 size=71 slots=9 regs_local=5 regs_eval=1 bytes=45
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int fn_00448090(void); };
struct S3 { int f0; int fn_00504a70(void); void fn_0051ef50(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00552480;
int fn_00527890(void);

void S3::fn_0051ef50(void)
{
    S3 *v0;
    int v2;

    this->f0 = (int)&g_00552480;
    v0 = this;
    fn_00527890();
    ((S1 *)v2)->f0 = (int)&g_00541ed0;
    ((S1 *)(char)(v2 = (int)this + 0x124))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S2 *)((int)this + 0xd4))->fn_00448090();
    ((S2 *)((int)this + 0x84))->fn_00448090();
    this->fn_00504a70();
}
