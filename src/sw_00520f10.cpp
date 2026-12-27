// 0x00520f10 OPEN flags=/O2 size=108
// OPEN: DIFFERENT size differs: the object's function "?fn_00520f10@S1@@QAEHXZ" is 48 bytes, declared 108; DISTANCE order=16 size=60 slots=0 regs_local=1 regs_eval=0 bytes=36
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int fc; int fn_00520f10(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00542fc8;
int fn_00527794(void);
S2 *fn_00527b78(void);

int S1::fn_00520f10(void)
{
    S2 *v0;

L00520f10:
    this->f0 = (int)&g_00542fc8;
    if (!this->fc) {
        goto L00520f5d;
    }
L00520f42:
    v0 = fn_00527b78();
    if (!v0) {
        goto L00520f56;
    }
L00520f4d:
    v0->vf1(1);
L00520f56:
    if (this->fc != 0) {
        goto L00520f42;
    }
L00520f5d:
    return fn_00527794();
}
