// 0x0045a7a0 OPEN flags=/O2 size=136
// OPEN: DIFFERENT size differs: the object's function "?fn_0045a7a0@S1@@QAEXXZ" is 80 bytes, declared 136; DISTANCE order=26 size=56 slots=0 regs_local=10 regs_eval=2 bytes=59
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4; int unk8; int unkc; int f10; void fn_0045a7a0(void); int fn_00470490(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00547be0;
extern int g_005d23e8;
int fn_00527794(void);
S2 *fn_00527b78(void);

void S1::fn_0045a7a0(void)
{
    S2 *v1;

    this->f0 = (int)&g_00547be0;
    while (this->f10 != 0) {
        if (fn_00527b78()) {
            v1->vf1(1);
        }
    }
    g_005d23e8 = 0;
    fn_00527794();
    this->fn_00470490();
}
