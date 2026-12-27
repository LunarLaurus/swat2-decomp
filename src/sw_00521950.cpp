// 0x00521950 OPEN flags=/O2 size=78
// OPEN: DIFFERENT size differs: the object's function "?fn_00521950@S1@@QAEXXZ" is 32 bytes, declared 78; DISTANCE order=33 size=46 slots=0 regs_local=1 regs_eval=0 bytes=20
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; void fn_00521950(void); };
extern int g_00541aa0;
extern int g_005525a0;
int fn_005275f0(void);

void S1::fn_00521950(void)
{
    this->f0 = (int)&g_005525a0;
    fn_005275f0();
    ((int (*)(void))g_00541aa0)();
}
