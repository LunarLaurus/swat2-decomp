// 0x005054e0 OPEN flags=/O2 size=170
// OPEN: DIFFERENT size differs: the object's function "?fn_005054e0@S2@@QAEHXZ" is 112 bytes, declared 170; DISTANCE order=38 size=58 slots=0 regs_local=2 regs_eval=0 bytes=84
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; };
struct S2 { int f0; int unk4[34]; S3 *f8c; S4 *f90; int unk94; int unk98; S5 *f9c; int fn_00504a70(void); int fn_005054e0(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00550c68;
int fn_00527890(void);

int S2::fn_005054e0(void)
{
    S2 *v0;
    S1 *v1;
    int v2;

L005054e0:
    v0 = this;
    this->f0 = (int)&g_00550c68;
    if (!this->f9c) {
        goto L0050551f;
    }
L00505518:
    this->f9c->vf1(1);
L0050551f:
    if (!this->f8c) {
        goto L00505530;
    }
L00505529:
    this->f8c->vf1(1);
L00505530:
    if (!this->f90) {
        goto L00505541;
    }
L0050553a:
    this->f90->vf1(1);
L00505541:
    fn_00527890();
    v1 = (S1 *)((int)this + 0x94);
    ((S1 *)((int)this + 0x94))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)this + 0x94))->f0 = (int)&g_00541ed0;
    return this->fn_00504a70();
}
