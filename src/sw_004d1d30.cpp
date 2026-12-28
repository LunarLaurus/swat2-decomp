// 0x004d1d30 OPEN flags=/O2 size=126
// OPEN: DIFFERENT size differs: the object's function "?fn_004d1d30@S2@@QAEXXZ" is 64 bytes, declared 126; DISTANCE order=29 size=62 slots=0 regs_local=2 regs_eval=1 bytes=33
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; void fn_004d1d30(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_0054e980;
extern int g_005d2aac;
int fn_00527824(void);
int fn_00527890(void);

void S2::fn_004d1d30(void)
{
    S1 *v2;

    this->f0 = (int)&g_0054e980;
    g_005d2aac = 0;
    fn_00527890();
    ((S1 *)(this + 0x40))->f0 = (int)&g_00546288;
    fn_00527890();
    fn_00527824();
    v2->f0 = (int)&g_00541ed0;
}
