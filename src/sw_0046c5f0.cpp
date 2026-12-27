// 0x0046c5f0 OPEN flags=/O2 size=142
// OPEN: DIFFERENT size differs: the object's function "?fn_0046c5f0@S2@@QAEHXZ" is 64 bytes, declared 142; DISTANCE order=42 size=78 slots=0 regs_local=2 regs_eval=0 bytes=32
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; int fn_0046c5f0(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00548440;
int fn_005275de(void);
int fn_00527890(void);
int fn_00527af4(void);
int fn_00527caa(void);

int S2::fn_0046c5f0(void)
{
    S2 *v0;
    S1 *v1;
    S1 *v2;
    int v3;

L0046c5f0:
    v0 = this;
    this->f0 = (int)&g_00548440;
    v1 = (S1 *)((int)this + 0x74);
    fn_00527890();
    fn_00527caa();
    v2 = v1;
    v1->f0 = (int)&g_00546288;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    fn_005275de();
    return fn_00527af4();
}
