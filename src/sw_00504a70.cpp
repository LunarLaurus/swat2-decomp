// 0x00504a70 OPEN flags=/O2 size=142
// OPEN: DIFFERENT size differs: the object's function "?fn_00504a70@S2@@QAEHXZ" is 80 bytes, declared 142; DISTANCE order=40 size=62 slots=0 regs_local=2 regs_eval=1 bytes=52
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int f0; int unk4[23]; S3 *f60; int fn_00504a70(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00550b90;
int fn_0052788a(void);
int fn_00527890(void);

int S2::fn_00504a70(void)
{
    S2 *v0;
    S1 *v1;

    v0 = this;
    this->f0 = (int)&g_00550b90;
    if (this->f60) {
        fn_00527890();
        if (!this->f60) {
            goto L00504ab8;
        }
        this->f60->vf1(1);
    }
L00504ab8:
    fn_00527890();
    v1 = (S1 *)((int)this + 0x68);
    ((S1 *)((int)this + 0x68))->f0 = (int)&g_00546288;
    fn_00527890();
    ((S1 *)((int)this + 0x68))->f0 = (int)&g_00541ed0;
    return fn_0052788a();
}
