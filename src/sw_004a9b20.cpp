// 0x004a9b20 OPEN flags=/O2 size=148
// OPEN: DIFFERENT size differs: the object's function "?fn_004a9b20@S3@@QAEHXZ" is 80 bytes, declared 148; DISTANCE order=38 size=68 slots=0 regs_local=2 regs_eval=0 bytes=45
// OPEN: tried: Reddington draft or search.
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
    S3 *v0;
    S1 *v1;

    v0 = this;
    this->f0 = (int)&g_0054c640;
    fn_00527890();
    v1 = (S1 *)((int)this + 0x11c);
    ((S1 *)((int)this + 0x11c))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)this + 0x11c))->f0 = (int)&g_00541ed0;
    ((S2 *)((int)this + 0xcc))->fn_00448090();
    ((S2 *)((int)this + 0x7c))->fn_00448090();
    return this->fn_00504a70();
}
