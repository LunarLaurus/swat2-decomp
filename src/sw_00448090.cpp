// 0x00448090 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_00448090@S2@@QAEXXZ" is 48 bytes, declared 116; DISTANCE order=25 size=68 slots=0 regs_local=4 regs_eval=1 bytes=24
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; void fn_00448090(void); };
extern int g_00541ed0;
extern int g_00546288;
extern unsigned int g_00546a90;
int fn_00527890(void);
int fn_005279f2(void);

void S2::fn_00448090(void)
{
    int v3;
    S1 *v1;

    fn_00527890();
    this->f0 = (int)&g_00546a90;
    v1->f0 = (int)&g_00546288;
    v3 = (int)this;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    fn_005279f2();
}
