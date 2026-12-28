// 0x0051ac50 OPEN flags=/O2 size=136
// OPEN: DIFFERENT size differs: the object's function "?fn_0051ac50@S1@@QAEXXZ" is 80 bytes, declared 136; DISTANCE order=26 size=56 slots=0 regs_local=10 regs_eval=2 bytes=59
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4; int unk8; int unkc; int f10; int fn_00470490(void); void fn_0051ac50(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00552120;
extern int g_005d313c;
int fn_00527794(void);
S2 *fn_00527b78(void);

void S1::fn_0051ac50(void)
{
    S2 *v0;

    this->f0 = (int)&g_00552120;
    while (this->f10 != 0) {
        if (fn_00527b78()) {
            v0->vf1(1);
        }
    }
    g_005d313c = 0;
    fn_00527794();
    this->fn_00470490();
}
