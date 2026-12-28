// 0x0048e110 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_0048e110@S2@@QAEXXZ" is 48 bytes, declared 116; DISTANCE order=21 size=68 slots=0 regs_local=3 regs_eval=1 bytes=22
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; void fn_0048e110(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_0054b5b0;
int fn_00527890(void);
int fn_00527d5e(void);

void S2::fn_0048e110(void)
{
    S1 *v1;

    this->f0 = (int)&g_0054b5b0;
    fn_00527890();
    ((S1 *)(this + 0x48))->f0 = (int)&g_00546288;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    fn_00527d5e();
}
