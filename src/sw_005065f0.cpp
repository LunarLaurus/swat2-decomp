// 0x005065f0 OPEN flags=/O2 size=370
// OPEN: DIFFERENT size differs: the object's function "?fn_005065f0@S1@@QAEXXZ" is 112 bytes, declared 370; DISTANCE order=69 size=258 slots=0 regs_local=12 regs_eval=0 bytes=52
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; void fn_005065f0(void); int fn_00506d80(int); };
extern int g_005419ec;
extern int g_005419f0;
extern int g_00551770;
int fn_005275f0(void);
int fn_00527794(void);
int fn_00527cf2(void);

void S1::fn_005065f0(void)
{
    int v0;

L005065f0:
    this->f0 = (int)&g_00551770;
    this->fn_00506d80(0);
    fn_005275f0();
    fn_005275f0();
    fn_005275f0();
    fn_005275f0();
    fn_005275f0();
    fn_005275f0();
    v0 = g_005419f0;
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    fn_00527cf2();
    fn_00527cf2();
    fn_00527794();
    fn_00527794();
    fn_00527794();
    ((int (*)(void))g_005419ec)();
    return;
}
