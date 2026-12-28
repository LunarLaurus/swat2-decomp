// 0x0047de80 OPEN flags=/O2 size=131
// OPEN: DIFFERENT size differs: the object's function "?fn_0047de80@S1@@QAEXXZ" is 80 bytes, declared 131; DISTANCE order=20 size=51 slots=0 regs_local=1 regs_eval=0 bytes=67
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4; int f8; int fc; void fn_0047de80(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { virtual void vf0(void); virtual int vf1(int); int unk4[14]; S3 *f3c; };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541ed0;
extern int g_00549d60;
int fn_005275f0(void);

void S1::fn_0047de80(void)
{
    int v1;
    int v0;
    S2 *v3;

    this->f0 = (int)&g_00549d60;
    v1 = 0;
    v0 = (int)this->fc;
    while (v1 < v0) {
        if ((v3 = (S2 *)((int *)this->f8)[v1])->f3c) {
            v3->f3c->vf1(1);
        }
        if (v3) {
            v3->vf1(1);
        }
        v1 += 1;
    }
    fn_005275f0();
    this->f0 = (int)&g_00541ed0;
}
