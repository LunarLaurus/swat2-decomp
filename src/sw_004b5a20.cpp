// 0x004b5a20 OPEN flags=/O2 size=107
// OPEN: DIFFERENT size differs: the object's function "?fn_004b5a20@S1@@QAEXXZ" is 48 bytes, declared 107; DISTANCE order=19 size=59 slots=0 regs_local=1 regs_eval=0 bytes=36
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int unk8; int fc; int f10; int unk14; int f18; int f1c; void fn_004b5a20(void); };
extern int g_00541ed0;
extern int g_0054d740;
int fn_00527776(void);

void S1::fn_004b5a20(void)
{
    this->f0 = (int)&g_00541ed0;
    this->f4 = -1;
    fn_00527776();
    this->f18 = 0;
    this->f0 = (int)&g_0054d740;
    this->fc = 1;
    this->f1c = 1;
}
