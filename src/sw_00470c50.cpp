// 0x00470c50 OPEN flags=/O2 size=241
// OPEN: DIFFERENT size differs: the object's function "?fn_00470c50@S3@@QAEHXZ" is 128 bytes, declared 241; DISTANCE order=42 size=113 slots=0 regs_local=2 regs_eval=0 bytes=65
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00448090(void); };
struct S2 { int f0; };
struct S3 { int f0; int fn_00470c50(void); int fn_00504a70(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_005492b0;
int fn_005275f0(void);
int fn_00527890(void);

int S3::fn_00470c50(void)
{
    S3 *v0;
    S2 *v1;
    int v2;

L00470c50:
    v0 = this;
    this->f0 = (int)&g_005492b0;
    fn_00527890();
    fn_00527890();
    ((S1 *)((int)this + 0x194))->fn_00448090();
    ((S1 *)((int)this + 0x144))->fn_00448090();
    ((S1 *)((int)this + 0xf4))->fn_00448090();
    ((S1 *)((int)this + 0xa4))->fn_00448090();
    v1 = (S2 *)((int)this + 0x9c);
    ((S2 *)((int)this + 0x9c))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S2 *)((int)this + 0x9c))->f0 = (int)&g_00541ed0;
    v1 = (S2 *)((int)this + 0x94);
    ((S2 *)((int)this + 0x94))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S2 *)((int)this + 0x94))->f0 = (int)&g_00541ed0;
    fn_005275f0();
    return this->fn_00504a70();
}
