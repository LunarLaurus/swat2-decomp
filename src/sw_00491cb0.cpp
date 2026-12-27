// 0x00491cb0 OPEN flags=/O2 size=164
// OPEN: DIFFERENT size differs: the object's function "?fn_00491cb0@S3@@QAEXXZ" is 80 bytes, declared 164; DISTANCE order=42 size=84 slots=0 regs_local=2 regs_eval=0 bytes=42
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int fn_00448090(void); };
struct S3 { int f0; void fn_00491cb0(void); int fn_00504a70(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_0054bd78;
int fn_00527890(void);
int fn_005279f2(void);

void S3::fn_00491cb0(void)
{
    S3 *v0;
    S1 *v1;

    v0 = this;
    this->f0 = (int)&g_0054bd78;
    fn_00527890();
    v1 = (S1 *)((int)this + 0x144);
    ((S1 *)((int)this + 0x144))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)this + 0x144))->f0 = (int)&g_00541ed0;
    fn_005279f2();
    fn_005279f2();
    ((S2 *)((int)this + 0x74))->fn_00448090();
    this->fn_00504a70();
}
