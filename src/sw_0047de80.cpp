// 0x0047de80 OPEN flags=/O2 size=131
// OPEN: DIFFERENT size differs: the object's function "?fn_0047de80@S1@@QAEXXZ" is 80 bytes, declared 131; DISTANCE order=26 size=51 slots=0 regs_local=2 regs_eval=0 bytes=67
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int unk4; int f8; int fc; void fn_0047de80(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); int unk4[14]; S3 *f3c; };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541ed0;
extern int g_00549d60;
int fn_005275f0(void);

void S1::fn_0047de80(void)
{
    int v0;
    int v1;
    int v2;
    S2 *v3;
    S3 *v4;
    int v5;

L0047de80:
    this->f0 = (int)&g_00549d60;
    v0 = this->fc;
    if (v0 <= 0) {
        goto L0047dede;
    }
L0047deb6:
    v1 = 0;
L0047deb7:
    v2 = this->f8;
    v3 = (S2 *)((int *)v2)[v1];
    v4 = v3->f3c;
    if (!v4) {
        goto L0047decb;
    }
L0047dec4:
    v4->vf1(1);
L0047decb:
    if (!v3) {
        goto L0047ded8;
    }
L0047decf:
    v3->vf1(1);
L0047ded8:
    v1 += 1;
    if (v1 < v0) {
        goto L0047deb7;
    }
L0047dedd:
L0047dede:
    fn_005275f0();
    this->f0 = (int)&g_00541ed0;
    return;
}
