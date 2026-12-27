// 0x00525dc0 OPEN flags=/O2 size=132
// OPEN: DIFFERENT size differs: the object's function "?fn_00525dc0@S3@@QAEXXZ" is 64 bytes, declared 132; DISTANCE order=32 size=68 slots=0 regs_local=2 regs_eval=0 bytes=31
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int fn_00448090(void); };
struct S3 { int f0; int fn_00504a70(void); void fn_00525dc0(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00552828;
int fn_00527890(void);

void S3::fn_00525dc0(void)
{
    S3 *v0;
    S1 *v1;

    v0 = this;
    this->f0 = (int)&g_00552828;
    v1 = (S1 *)((int)this + 0xcc);
    fn_00527890();
    v1->f0 = (int)&g_00546288;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    ((S2 *)((int)this + 0x7c))->fn_00448090();
    this->fn_00504a70();
}
