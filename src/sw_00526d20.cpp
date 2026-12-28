// 0x00526d20 OPEN flags=/O2 size=142
// OPEN: DIFFERENT size differs: the object's function "?fn_00526d20@S2@@QAEXXZ" is 64 bytes, declared 142; DISTANCE order=40 size=78 slots=0 regs_local=3 regs_eval=0 bytes=30
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; void fn_00526d20(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00552a10;
int fn_005275de(void);
int fn_00527824(void);
int fn_00527890(void);
int fn_00527caa(void);

void S2::fn_00526d20(void)
{
    fn_00527890();
    this->f0 = (int)&g_00552a10;
    ((S1 *)(this + 0x58))->f0 = (int)&g_00546288;
    fn_00527890();
    fn_00527caa();
    this->f0 = (int)&g_00541ed0;
    fn_005275de();
    fn_00527824();
}
