// 0x00451e60 OPEN flags=/O2 size=194
// OPEN: DIFFERENT size differs: the object's function "?fn_00451e60@S3@@QAEHXZ" is 96 bytes, declared 194; DISTANCE order=35 size=98 slots=0 regs_local=2 regs_eval=0 bytes=50
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int fn_00448090(void); };
struct S3 { int f0; int fn_00451e60(void); int fn_00504a70(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00547938;
int fn_00527890(void);
int fn_00527b5a(void);

int S3::fn_00451e60(void)
{
    S3 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    int v4;

L00451e60:
    v0 = this;
    this->f0 = (int)&g_00547938;
    v1 = (S1 *)((int)this + 0x158);
    v2 = v1;
    v1->f0 = (int)&g_00546288;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    v3 = (S1 *)((int)this + 0x150);
    v2 = v3;
    v3->f0 = (int)&g_00546288;
    fn_00527890();
    v3->f0 = (int)&g_00541ed0;
    ((S2 *)((int)this + 0x100))->fn_00448090();
    ((S2 *)((int)this + 0xb0))->fn_00448090();
    fn_00527b5a();
    return this->fn_00504a70();
}
