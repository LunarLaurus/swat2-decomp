// 0x0043f3c0 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_0043f3c0@S2@@QAEHXZ" is 48 bytes, declared 116; DISTANCE order=32 size=68 slots=0 regs_local=2 regs_eval=0 bytes=24
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; int fn_0043f3c0(void); };
extern int g_00541ed0;
extern int g_00546198;
extern int g_00546288;
int fn_0052788a(void);
int fn_00527890(void);

int S2::fn_0043f3c0(void)
{
    S2 *v0;
    S1 *v1;

    v0 = this;
    this->f0 = (int)&g_00546198;
    v1 = (S1 *)((int)this + 0x60);
    fn_00527890();
    v1->f0 = (int)&g_00546288;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    return fn_0052788a();
}
