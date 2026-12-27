// 0x00515fe0 OPEN flags=/O2 size=153
// OPEN: DIFFERENT size differs: the object's function "?fn_00515fe0@S2@@QAEXXZ" is 96 bytes, declared 153; DISTANCE order=25 size=57 slots=0 regs_local=1 regs_eval=0 bytes=74
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int fn_00470490(void); };
struct S2 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; S4 *f20; int fn_0043edd0(void); void fn_00515fe0(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { virtual int vf0(int); };
extern int g_00551cf0;
extern int g_00551cf8;
extern int g_00551d08;

void S2::fn_00515fe0(void)
{
    S2 *v0;
    S1 *v1;
    S3 *v2;
    S4 *v3;

    v0 = this;
    v1 = (S1 *)((int)this - 4);
    v1->f0 = (int)&g_00551cf8;
    this->f0 = (int)&g_00551d08;
    this->f4 = (int)&g_00551cf0;
    v2 = this->f1c;
    if (v2) {
        v2->vf1(1);
    }
    this->f1c = 0;
    v3 = this->f20;
    if (v3) {
        v3->vf0(1);
    }
    this->f20 = 0;
    (v1 != 0 ? this : 0)->fn_0043edd0();
    v1->fn_00470490();
}
