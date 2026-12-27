// 0x0044db40 OPEN flags=/O2 size=193
// OPEN: DIFFERENT size differs: the object's function "?fn_0044db40@S2@@QAEHXZ" is 96 bytes, declared 193; DISTANCE order=47 size=97 slots=0 regs_local=2 regs_eval=0 bytes=45
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; int fn_0044db40(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00547778;
int fn_00527824(void);
int fn_00527890(void);
int fn_00527a1c(void);

int S2::fn_0044db40(void)
{
    S2 *v0;
    S1 *v3;

    v0 = this;
    this->f0 = (int)&g_00547778;
    v3 = (S1 *)((int)this + 0x94);
    v3->f0 = (int)&g_00546288;
    fn_00527890();
    v3->f0 = (int)&g_00541ed0;
    v3 = (S1 *)((int)this + 0x8c);
    v3->f0 = (int)&g_00546288;
    fn_00527890();
    v3->f0 = (int)&g_00541ed0;
    fn_00527a1c();
    v3 = (S1 *)((int)this + 0x54);
    v3->f0 = (int)&g_00546288;
    fn_00527890();
    v3->f0 = (int)&g_00541ed0;
    return fn_00527824();
}
