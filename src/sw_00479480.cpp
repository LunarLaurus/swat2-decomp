// 0x00479480 OPEN flags=/O2 size=148
// OPEN: DIFFERENT size differs: the object's function "?fn_00479480@S1@@QAEXXZ" is 80 bytes, declared 148; DISTANCE order=37 size=68 slots=0 regs_local=9 regs_eval=0 bytes=59
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4[21]; int f58; int f5c; void fn_00479480(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00549818;
int fn_005275f0(void);
int fn_00527c86(void);

void S1::fn_00479480(void)
{
    int v0;
    int v1;
    S2 *v3;

    this->f0 = (int)&g_00549818;
    v0 = this->f5c;
    for (v1 = 0; v1 < v0; v1 = v1 + 1) {
        if (v3 = (S2 *)((int *)this->f58)[v1]) {
            v3->vf1(1);
        }
    }
    fn_005275f0();
    fn_005275f0();
    fn_005275f0();
    fn_00527c86();
}
