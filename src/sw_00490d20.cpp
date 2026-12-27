// 0x00490d20 OPEN flags=/O2 size=194
// OPEN: DIFFERENT size differs: the object's function "?fn_00490d20@S2@@QAEHXZ" is 80 bytes, declared 194; DISTANCE order=46 size=114 slots=0 regs_local=6 regs_eval=0 bytes=36
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; int fn_00490d20(void); };
extern int g_00541b14;
extern int g_00541ed0;
extern int g_00546288;
extern int g_0054b9e8;
int fn_00527890(void);
int fn_005279f2(void);

int S2::fn_00490d20(void)
{
    S2 *v0;
    S1 *v1;
    int v2;

    v0 = this;
    this->f0 = (int)&g_0054b9e8;
    fn_00527890();
    fn_00527890();
    v1 = (S1 *)((int)this + 0x78);
    ((S1 *)((int)this + 0x78))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)this + 0x78))->f0 = (int)&g_00541ed0;
    v1 = (S1 *)((int)this + 0x70);
    ((S1 *)((int)this + 0x70))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)this + 0x70))->f0 = (int)&g_00541ed0;
    v2 = g_00541b14;
    ((int (*)(void))v2)();
    ((int (*)(void))v2)();
    ((int (*)(void))v2)();
    return fn_005279f2();
}
