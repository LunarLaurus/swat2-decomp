// 0x0043eb50 OPEN flags=/O2 size=139
// OPEN: DIFFERENT size differs: the object's function "?fn_0043eb50@S2@@QAEHH@Z" is 80 bytes, declared 139; DISTANCE order=30 size=59 slots=0 regs_local=3 regs_eval=2 bytes=63
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[16]; S3 *f40; int f44; int fn_0043eb50(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
extern int g_00541b18;
extern int g_00546050;
S3 *fn_005272b0(int);
int fn_00527830(void);

int S2::fn_0043eb50(int p1)
{
    S3 *v1;
    int v0;

    if ((v0 = fn_00527830()) == -1) {
        return v0 | v0;
    }
    if (v1 = fn_005272b0(0x10)) {
        ((int (*)(void))g_00541b18)();
        *(int *)v1 = (int)(S1 *)&g_00546050;
    } else {
        v1 = 0;
    }
    this->f40 = v1;
    v1->vf5(this->f44);
    return 0;
}
