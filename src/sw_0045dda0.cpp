// 0x0045dda0 OPEN flags=/O2 size=260
// OPEN: DIFFERENT size differs: the object's function "?fn_0045dda0@S2@@QAEXXZ" is 112 bytes, declared 260; DISTANCE order=45 size=148 slots=0 regs_local=5 regs_eval=1 bytes=49
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned int f0; };
struct S2 { int f0; void fn_0045dda0(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00547778;
extern int g_00548068;
int fn_00527824(void);
int fn_00527890(void);
char fn_00527a1c(void);

void S2::fn_0045dda0(void)
{
    int v3;
    int *v2;
    S1 *v4;
    int v1;
    int v0;

    this->f0 = (int)&g_00548068;
    fn_00527a1c();
    v4->f0 = (int)&g_00546288;
    fn_00527890();
    v2 = &g_00541ed0;
    v4->f0 = (int)v2;
    fn_00527890();
    this->f0 = (int)&g_00547778;
    v4->f0 = (int)v2;
    (v4 = (S1 *)((int)this + 0x94))->f0 = (int)&g_00546288;
    v4->f0 = (int)v2;
    v3 = (int)&g_00546288;
    v4->f0 = v3;
    v4 = (S1 *)((int)this + 0x8c);
    fn_00527890();
    fn_00527a1c();
    fn_00527890();
    ((S1 *)((int)this + 0x54))->f0 = (int)&g_00546288;
    v0 = (int)this + 0x54;
    ((S1 *)(unsigned char)(unsigned int)v0)->f0 = v1 = (int)v2;
    fn_00527824();
}
