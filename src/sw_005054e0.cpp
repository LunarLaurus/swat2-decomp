// 0x005054e0 OPEN flags=/O2 size=170
// OPEN: DIFFERENT size differs: the object's function "?fn_005054e0@S2@@QAEHXZ" is 112 bytes, declared 170; DISTANCE order=35 size=58 slots=0 regs_local=2 regs_eval=1 bytes=83
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int unk4[34]; S4 *f8c; S5 *f90; int unk94; int unk98; S3 *f9c; int fn_00504a70(void); int fn_005054e0(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00550c68;
int fn_00527890(void);

int S2::fn_005054e0(void)
{
    S1 *v5;
    S1 *v4;
    S4 *v2;
    S5 *v3;
    S2 *v0;

    this->f0 = (int)&g_00550c68;
    v0 = this;
    if (this->f9c) {
        this->f9c->vf1(1);
    }
    v2 = this->f8c;
    if (v2) {
        v2->vf1(1);
    }
    if (v3 = this->f90) {
        v3->vf1(1);
    }
    v4->f0 = (int)&g_00541ed0;
    fn_00527890();
    fn_00527890();
    v4->f0 = (int)&g_00546288;
    v5 = (S1 *)((int)this + 0x94);
    return this->fn_00504a70();
}
