// 0x0046e1d0 OPEN flags=/O2 size=167
// OPEN: DIFFERENT size differs: the object's function "?fn_0046e1d0@S3@@QAEHXZ" is 96 bytes, declared 167; DISTANCE order=41 size=71 slots=0 regs_local=2 regs_eval=0 bytes=58
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int fn_00448090(void); };
struct S3 { int f0; int fn_0046e1d0(void); int fn_00504a70(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00548b40;
int fn_00527890(void);

int S3::fn_0046e1d0(void)
{
    S3 *v0;
    S1 *v1;
    S1 *v2;
    int v3;

L0046e1d0:
    v0 = this;
    this->f0 = (int)&g_00548b40;
    v1 = (S1 *)((int)this + 0x180);
    fn_00527890();
    v2 = v1;
    v1->f0 = (int)&g_00546288;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    ((S2 *)((int)this + 0x130))->fn_00448090();
    ((S2 *)((int)this + 0xe0))->fn_00448090();
    ((S2 *)((int)this + 0x90))->fn_00448090();
    return this->fn_00504a70();
}
