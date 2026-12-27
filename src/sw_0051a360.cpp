// 0x0051a360 OPEN flags=/O2 size=185
// OPEN: DIFFERENT size differs: the object's function "?fn_0051a360@S2@@QAEHXZ" is 80 bytes, declared 185; DISTANCE order=38 size=105 slots=0 regs_local=2 regs_eval=0 bytes=40
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int f0; int unk4[15]; S3 *f40; int fn_0051a360(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00551fe0;
int fn_005275de(void);
int fn_00527626(void);
int fn_00527824(void);
int fn_00527890(void);
int fn_00527f32(void);

int S2::fn_0051a360(void)
{
    S2 *v0;
    S1 *v1;
    S3 *v2;
    S1 *v3;
    int v4;

L0051a360:
    v0 = this;
    this->f0 = (int)&g_00551fe0;
    v1 = (S1 *)((int)this + 0x44);
    fn_00527890();
    v2 = this->f40;
    if (!v2) {
        goto L0051a3a6;
    }
L0051a39f:
    v2->vf1(1);
L0051a3a6:
    fn_00527626();
    fn_00527626();
    fn_00527f32();
    fn_005275de();
    v3 = v1;
    v1->f0 = (int)&g_00546288;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    return fn_00527824();
}
