// 0x0051ef50 OPEN flags=/O2 size=151
// OPEN: DIFFERENT size differs: the object's function "?fn_0051ef50@S3@@QAEXXZ" is 80 bytes, declared 151; DISTANCE order=35 size=71 slots=0 regs_local=2 regs_eval=0 bytes=46
// OPEN: tried: Reddington draft or search.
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
    S1 *v1;

    v0 = this;
    this->f0 = (int)&g_00552480;
    v1 = (S1 *)((int)this + 0x124);
    fn_00527890();
    v1->f0 = (int)&g_00546288;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    ((S2 *)((int)this + 0xd4))->fn_00448090();
    ((S2 *)((int)this + 0x84))->fn_00448090();
    this->fn_00504a70();
}
