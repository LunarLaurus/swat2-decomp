// 0x00439820 OPEN flags=/O2 size=354
// OPEN: DIFFERENT size differs: the object's function "?fn_00439820@S1@@QAEXXZ" is 240 bytes, declared 354; DISTANCE order=36 size=114 slots=0 regs_local=1 regs_eval=0 bytes=188
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; S4 *f8; S2 *fc; int unk10; int unk14; int f18; int f1c; int f20; int f24; S2 *fn_00411650(int, int, int); S2 *fn_00411710(int, int, int, int, int); void fn_00439820(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S3 { int fn_0051ace0(int, int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00541bc8;
extern int g_00541bd4;
extern int g_00541be4;
extern int g_00541d90;
extern int g_00541d94;
extern int g_005d2fa0;
extern S3 *g_005d313c;
S1 *fn_005272b0(int);

void S1::fn_00439820(void)
{
    S1 *v0;
    S2 *v1;
    int v2;
    S1 *v4;
    S2 *v5;

    this->f1c += 1;
    if (this->fc) {
        this->fc->vf1(1);
        this->fc = 0;
    }
    switch (this->f1c) {
    case 3:
        goto L00439869;
    case 2:
        goto L004398b9;
    case 1:
        goto L0043990d;
    default:
        v0 = this;
        goto L00439972;
    }
L00439869:
    ((int (__stdcall *)(int))g_00541be4)(this->f18);
    ((int (*)(void))g_00541bc8)();
    ((int (*)(void))g_00541d90)();
    this->f8->f14 = 1;
    ((int (*)(int))g_00541bd4)(((int (*)(void))g_00541d94)());
    return;
L004398b9:
    v4 = fn_005272b0(0x30);
    if (v4) {
        v5 = v4->fn_00411650(this->f4, 0xc8, this->f20);
    } else {
        v5 = 0;
    }
    this->fc = v5;
    v5->vf5();
    return;
L0043990d:
    v0 = fn_005272b0(0x38);
    if (v0) {
        v1 = v0->fn_00411710(this->f4, 0x15, 0x1e, 1, 0xc8);
    } else {
        v1 = 0;
    }
    this->fc = v1;
    v1->vf5();
    if (this) {
        v2 = (int)this + 0x14;
    } else {
        v2 = 0;
    }
    this->f24 = g_005d313c->fn_0051ace0(v2, 0xafc8);
L00439972:
    ;
}
