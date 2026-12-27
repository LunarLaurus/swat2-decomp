// 0x00423e60 OPEN flags=/O2 size=567
// OPEN: DIFFERENT size differs: the object's function "?fn_00423e60@S3@@QAEXXZ" is 432 bytes, declared 567; DISTANCE order=37 size=135 slots=0 regs_local=9 regs_eval=9 bytes=330
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int f2c; int f30; };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual int vf10(void); virtual int vf11(void); virtual int vf12(int, int); int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int f28; S4 *fn_00411710(S7 *, int, int, int, int); int fn_00521840(int); };
struct S3 { int unk0; S7 *f4; S8 *f8; S4 *fc; int unk10; int unk14; int f18; int f1c; int f20; int f24; int f28; int unk2c; S2 *f30; int f34; void fn_00423e60(void); int fn_004240e0(void); int fn_00424400(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int unk0[87]; S9 *f15c; int unk160[26]; int f1c8; };
struct S6 { int fn_0051ace0(int, int); };
struct S7 { int unk0[10]; int f28; int fn_005044a0(int); };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S9 { int unk0[64]; int f100; int f104; int f108; };
extern int g_00541b7c;
extern int g_00541bd8;
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541c2c;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00543e28;
extern int g_0057489c;
extern S5 *g_005d2fa0;
extern S6 *g_005d313c;
int __stdcall fn_00503db0(int);
S2 *fn_005272b0(int);

void S3::fn_00423e60(void)
{
    S2 *v0;
    S4 *v1;
    S2 *v2;
    S2 *v4;
    int v5;
    int v6;

    if (this->f28) {
        fn_00503db0(3);
        this->f8->f14 = 1;
        return;
    }
    ((int (*)(void))g_00541d94)();
    this->f4->fn_005044a0(((int (__stdcall *)(int, int))g_00541d98)(0x1a, 0) & 0xff);
    ((int (__stdcall *)(int))g_00541c2c)(this->f18);
    v0 = fn_005272b0(0x38);
    if (v0) {
        v1 = v0->fn_00411710(this->f4, 0, 1, 0, 5);
    } else {
        v1 = 0;
    }
    this->fc = v1;
    v1->vf5();
    v2 = fn_005272b0(0x8c);
    if (v2) {
        ((int (__stdcall *)(int))g_00541b7c)((int)&g_0057489c);
        *(int *)v2 = (int)(S1 *)&g_00543e28;
    } else {
        v2 = 0;
    }
    this->f30 = v2;
    v4 = fn_005272b0(0x60);
    if (v4) {
        v5 = v4->fn_00521840(0);
    } else {
        v5 = 0;
    }
    ((int (__stdcall *)(int))g_00541bd8)(v5);
    ((int (__stdcall *)(int))g_00541bdc)(v5);
    ((int (__stdcall *)(int, int))g_00541d9c)(0, 0x15);
    this->f30->f24 = 0x10e;
    this->f30->f28 = this->f4->f28;
    this->f30->fc = 1;
    this->f30->f20 = this->f24 * 5 * 9;
    this->f30->vf12(this->f1c, this->f20);
    if (g_005d2fa0->f1c8) {
        ((int (__stdcall *)(S2 *))g_00541d30)(this->f30);
        ((int (*)(void))g_00541be0)();
        this->f30->vf10();
        this->fn_004240e0();
    } else {
        this->f30->vf10();
        this->fn_00424400();
        this->f30->vf11();
        if (this->f30) {
            this->f30->vf1(1);
        }
    }
    if (g_005d2fa0->f15c->f108 == 1) {
        g_005d2fa0->f15c->f100 = 1;
    } else {
        g_005d2fa0->f15c->f104 = 1;
    }
    if (this) {
        v6 = (int)this + 0x14;
    } else {
        v6 = 0;
    }
    this->f34 = g_005d313c->fn_0051ace0(v6, 0x1388);
}
