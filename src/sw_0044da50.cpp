// 0x0044da50 OPEN flags=/O2 size=193
// OPEN: DIFFERENT size differs: the object's function "?fn_0044da50@S2@@QAEXXZ" is 96 bytes, declared 193; DISTANCE order=42 size=97 slots=11 regs_local=4 regs_eval=0 bytes=45
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; void fn_0044da50(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00547778;
int fn_00527824(void);
int fn_00527890(void);
int fn_00527a1c(void);

void S2::fn_0044da50(void)
{
    int v1;
    S2 *v0;
    S1 *v3;

    v0 = this;
    this->f0 = (int)&g_00547778;
    ((S1 *)((unsigned short)this + 0x8c))->f0 = (int)&g_00546288;
    (v3 = (S1 *)((unsigned short)this + 0x8c))->f0 = (int)&g_00541ed0;
    fn_00527890();
    v3->f0 = (int)&g_00546288;
    fn_00527890();
    v3->f0 = (int)&g_00541ed0;
    fn_00527a1c();
    v1 = 0x54;
    ((S1 *)((int)this + 0))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)this + 0x54))->f0 = (int)&g_00541ed0;
    fn_00527824();
}
