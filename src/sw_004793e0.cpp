// 0x004793e0 OPEN flags=/O2 size=100
// OPEN: DIFFERENT size differs: the object's function "?fn_004793e0@S1@@QAEXXZ" is 32 bytes, declared 100; DISTANCE order=18 size=68 slots=0 regs_local=1 regs_eval=0 bytes=12
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; void fn_004793e0(void); };
extern int g_00549818;
int fn_005275fc(void);
int fn_00527c7a(void);

void S1::fn_004793e0(void)
{
    fn_00527c7a();
    fn_005275fc();
    fn_005275fc();
    fn_005275fc();
    this->f0 = (int)&g_00549818;
}
