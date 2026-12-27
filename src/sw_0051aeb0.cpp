// 0x0051aeb0 OPEN flags=/O2 size=125
// OPEN: DIFFERENT size differs: the object's function "?fn_0051aeb0@S2@@QAEHXZ" is 48 bytes, declared 125; DISTANCE order=30 size=77 slots=0 regs_local=2 regs_eval=0 bytes=24
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; int fn_00500ac0(void); int fn_0051aeb0(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00552128;
int fn_005275de(void);
int fn_00527890(void);

int S2::fn_0051aeb0(void)
{
    S2 *v0;
    S1 *v1;

    v0 = this;
    this->f0 = (int)&g_00552128;
    v1 = (S1 *)((int)this + 0x20);
    v1->f0 = (int)&g_00546288;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    fn_005275de();
    return this->fn_00500ac0();
}
