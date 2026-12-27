// 0x004828f0 OPEN flags=/O2 size=78
// OPEN: DIFFERENT size differs: the object's function "?fn_004828f0@S1@@QAEXXZ" is 32 bytes, declared 78; DISTANCE order=33 size=46 slots=0 regs_local=1 regs_eval=0 bytes=20
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; void fn_004828f0(void); };
extern int g_00541b14;
extern int g_0054a658;
int fn_00527824(void);

void S1::fn_004828f0(void)
{
L004828f0:
    this->f0 = (int)&g_0054a658;
    ((int (*)(void))g_00541b14)();
    fn_00527824();
    return;
}
