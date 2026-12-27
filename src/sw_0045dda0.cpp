// 0x0045dda0 OPEN flags=/O2 size=260
// OPEN: DIFFERENT size differs: the object's function "?fn_0045dda0@S2@@QAEHXZ" is 112 bytes, declared 260; DISTANCE order=56 size=148 slots=0 regs_local=3 regs_eval=0 bytes=60
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; int fn_0045dda0(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00547778;
extern int g_00548068;
int fn_00527824(void);
int fn_00527890(void);
int fn_00527a1c(void);

int S2::fn_0045dda0(void)
{
    S2 *v0;
    S1 *v5;

    v0 = this;
    this->f0 = (int)&g_00548068;
    v5 = (S1 *)((int)this + 0xb8);
    v5->f0 = (int)&g_00546288;
    fn_00527890();
    v5->f0 = (int)&g_00541ed0;
    fn_00527a1c();
    this->f0 = (int)&g_00547778;
    v5 = (S1 *)((int)this + 0x94);
    v5->f0 = (int)&g_00546288;
    fn_00527890();
    v5->f0 = (int)&g_00541ed0;
    v5 = (S1 *)((int)this + 0x8c);
    v5->f0 = (int)&g_00546288;
    fn_00527890();
    v5->f0 = (int)&g_00541ed0;
    fn_00527a1c();
    v5 = (S1 *)((int)this + 0x54);
    v5->f0 = (int)&g_00546288;
    fn_00527890();
    v5->f0 = (int)&g_00541ed0;
    return fn_00527824();
}
