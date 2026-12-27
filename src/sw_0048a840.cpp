// 0x0048a840 OPEN flags=/O2 size=187
// OPEN: DIFFERENT size differs: the object's function "?fn_0048a840@S1@@QAEXXZ" is 64 bytes, declared 187; DISTANCE order=45 size=123 slots=0 regs_local=10 regs_eval=0 bytes=48
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[27]; S2 *f70; void fn_0048a840(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541b14;
extern int g_0054ade0;
int fn_005278d2(void);
int fn_00527b96(void);

void S1::fn_0048a840(void)
{
    S2 *v0;
    int v1;

    this->f0 = (int)&g_0054ade0;
    v0 = this->f70;
    if (v0) {
        v0->vf1(1);
    }
    fn_005278d2();
    v1 = g_00541b14;
    ((int (*)(void))v1)();
    ((int (*)(void))v1)();
    ((int (*)(void))v1)();
    ((int (*)(void))v1)();
    ((int (*)(void))v1)();
    ((int (*)(void))v1)();
    fn_00527b96();
}
