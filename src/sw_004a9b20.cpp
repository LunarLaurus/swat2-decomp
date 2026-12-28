// 0x004a9b20 OPEN flags=/O2 size=148
// OPEN: DIFFERENT size differs: the object's function "?fn_004a9b20@S3@@QAEHXZ" is 80 bytes, declared 148; DISTANCE order=33 size=68 slots=0 regs_local=3 regs_eval=1 bytes=48
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int fn_00448090(void); };
struct S3 { int f0; int fn_004a9b20(void); int fn_00504a70(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_0054c640;
int fn_00527890(void);

int S3::fn_004a9b20(void)
{
    int v3;
    S3 *v2;
    S1 *v1;

    this->f0 = (int)&g_0054c640;
    v2 = this;
    fn_00527890();
    v1->f0 = (int)&g_00546288;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    ((S2 *)(0xcc + (int)this))->fn_00448090();
    v3 = this->fn_00504a70();
    ((S2 *)((int)this + 0x7c))->fn_00448090();
    return v3;
}
