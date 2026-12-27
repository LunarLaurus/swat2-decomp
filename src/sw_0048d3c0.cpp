// 0x0048d3c0 OPEN flags=/O2 size=199
// OPEN: DIFFERENT size differs: the object's function "?fn_0048d3c0@S2@@QAEHXZ" is 80 bytes, declared 199; DISTANCE order=59 size=119 slots=0 regs_local=3 regs_eval=0 bytes=52
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int fn_0048d3c0(void); };
extern int g_00541ed0;
extern int g_00546288;
int fn_00527890(void);
int fn_005279f2(void);

int S2::fn_0048d3c0(void)
{
    S2 *v0;
    S1 *v1;
    int v2;

L0048d3c0:
    v0 = this;
    v1 = (S1 *)((int)this + 0x58);
    ((S1 *)((int)this + 0x58))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)this + 0x58))->f0 = (int)&g_00541ed0;
    v1 = (S1 *)((int)this + 0x50);
    ((S1 *)((int)this + 0x50))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)this + 0x50))->f0 = (int)&g_00541ed0;
    v1 = (S1 *)((int)this + 0x48);
    ((S1 *)((int)this + 0x48))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)this + 0x48))->f0 = (int)&g_00541ed0;
    v1 = (S1 *)((int)this + 0x40);
    ((S1 *)((int)this + 0x40))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)this + 0x40))->f0 = (int)&g_00541ed0;
    return fn_005279f2();
}
