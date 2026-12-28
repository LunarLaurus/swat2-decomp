// 0x0045ded0 OPEN flags=/O2 size=193
// OPEN: DIFFERENT size differs: the object's function "?fn_0045ded0@S2@@QAEXXZ" is 96 bytes, declared 193; DISTANCE order=43 size=97 slots=0 regs_local=4 regs_eval=0 bytes=49
struct UShort { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; void fn_0045ded0(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00547778;
int fn_00527824(void);
int fn_00527890(void);
int fn_00527a1c(void);

void S2::fn_0045ded0(void)
{
    UShort v2;

    this->f0 = (int)&g_00547778;
    v2.i = (int)(S1 *)(0x94 + (short)this);
    ((S1 *)v2.i)->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)v2.i)->f0 = (int)&g_00541ed0;
    ((S1 *)v2.i)->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)v2.i)->f0 = (int)&g_00541ed0;
    v2.i = (int)(S1 *)((int)this + 0x8c);
    fn_00527a1c();
    v2.i = (int)this + 0x54;
    ((S1 *)v2.i)->f0 = (int)&g_00541ed0;
    fn_00527890();
    ((S1 *)v2.i)->f0 = (int)&g_00546288;
    fn_00527824();
}
