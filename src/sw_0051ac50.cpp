// 0x0051ac50 OPEN flags=/O2 size=136
// OPEN: DIFFERENT size differs: the object's function "?fn_0051ac50@S1@@QAEXXZ" is 80 bytes, declared 136; DISTANCE order=35 size=56 slots=0 regs_local=1 regs_eval=0 bytes=60
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int f10; int fn_00470490(void); void fn_0051ac50(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00552120;
extern int g_005d313c;
int fn_00527794(void);
S2 *fn_00527b78(void);

void S1::fn_0051ac50(void)
{
    S2 *v0;

L0051ac50:
    this->f0 = (int)&g_00552120;
    if (!this->f10) {
        goto L0051aca2;
    }
L0051ac82:
L0051ac86:
    v0 = fn_00527b78();
    if (!v0) {
        goto L0051ac9a;
    }
L0051ac91:
    v0->vf1(1);
L0051ac9a:
    if (this->f10 != 0) {
        goto L0051ac86;
    }
L0051aca1:
L0051aca2:
    g_005d313c = 0;
    fn_00527794();
    this->fn_00470490();
    return;
}
