// 0x00438440 OPEN flags=/O2 size=836
// OPEN: DIFFERENT size differs: the object's function "?fn_00438440@S6@@QAEXXZ" is 656 bytes, declared 836; DISTANCE order=104 size=180 slots=1 regs_local=7 regs_eval=23 bytes=491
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
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; int f8; int unkc; int f10; };
struct S3 { int f0; int f4; };
struct S4 { int fn_00442860(int, int); };
struct S5 { int unk0[17]; int f44; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); int unk4; S7 *f8; int unkc; int f10; int f14; int unk18; int unk1c; int f20; int f24; int f28; int f2c; S4 *f30; void fn_00438440(void); int fn_00438910(void); };
struct S7 { S8 *fn_00504420(int, int); };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); int fn_00411710(S7 *, int, int, int, int); int fn_00438bf0(S6 *, int, int); int fn_0043f260(S6 *, int, int); S4 *fn_00442580(void); int fn_0048a640(void); int fn_00515f60(S4 *, S8 *, int); int fn_00521840(int); };
struct S9 { int f0; S8 *f4; S8 *f8; };
struct S10 { int f0; int f4; };
struct S11 { int unk0[87]; S12 *f15c; };
struct S12 { int unk0[39]; int f9c; int unka0[76]; int f1d0; };
extern int g_00541bd8;
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541bec;
extern int g_00541c20;
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d18;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00542fc8;
extern int g_005740f0;
extern S11 *g_005d2fa0;
int fn_0041b270(S9 *, S10 *, S3 *, S3 *);
int fn_004ce370(int, int, int, int);
int __stdcall fn_00503db0(int);
S8 *fn_005272b0(int);
int __stdcall fn_005277a0(int);

void S6::fn_00438440(void)
{
    int v0;
    S7 *v1;
    S1 *v2;
    S3 *v3;
    int v4;
    int v5;
    S8 *v6;
    S8 *v7;
    int v8;
    S8 *v9;
    int v10;
    int v11;
    S8 *v12;
    S4 *v13;
    S8 *v14;
    int v15;
    S8 *v16;
    S8 *v17;
    int v18;
    S8 *v19;
    int v21;
    int v22;
    S9 loc40;
    S10 loc28;
    S2 loc20;

    v0 = 0;
    v1 = this->f8;
    if (g_005d2fa0->f15c->f1d0 > 0x32) {
        fn_00503db0(6);
        this->f14 = 1;
        return;
    }
    this->vf8();
    v2 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc20);
    loc28.f0 = v2->f0;
    loc28.f4 = v2->f4;
    ((int (__stdcall *)(int, int))g_00541d94)(0x49, 0);
    v3 = (S3 *)((int)this + 0x1c);
    loc40.f0 = ((int (*)(void))g_00541d98)() & 0xff;
    fn_0041b270(&loc40, &loc28, v3, v3);
    this->fn_00438910();
    v4 = loc28.f4;
    loc40.f4 = v1->fn_00504420((int)this + 0x28, (int)this + 0x24);
    v5 = fn_004ce370(loc28.f0, v4, v3->f0, this->f20);
    this->f2c = loc40.f4->vf17(v5) - 1;
    ((int (__stdcall *)(int))g_00541c20)(v5);
    ((int (__stdcall *)(int))g_00541c2c)(v5);
    ((int (__stdcall *)(int))g_00541c30)(0);
    g_005d2fa0->f15c->f9c = 1;
    v6 = fn_005272b0(0x18);
    loc40.f4 = v6;
    loc20.f10 = 0;
    if (!v6) {
        v11 = 0;
    } else {
        v7 = fn_005272b0(0x24);
        loc40.f8 = v7;
        v0 = 1;
        if (v7) {
            v8 = v7->fn_00438bf0(this, v3->f0, v3->f4);
        } else {
            v8 = 0;
        }
        v9 = fn_005272b0(0x38);
        loc40.f8 = v9;
        v0 = 3;
        if (v9) {
            v10 = v9->fn_00411710(v1, 0, this->f28, 0, this->f24);
        } else {
            v10 = 0;
        }
        v11 = v6->fn_0043f260(this, v10, v8);
    }
    loc20.f10 = -1;
    this->f10 = v11;
    v12 = fn_005272b0(0x11c);
    loc40.f8 = v12;
    if (v12) {
        v13 = v12->fn_00442580();
    } else {
        v13 = 0;
    }
    loc20.f10 = -1;
    this->f30 = v13;
    v14 = fn_005272b0(0x60);
    loc40.f8 = v14;
    if (v14) {
        v15 = v14->fn_00521840(0);
    } else {
        v15 = 0;
    }
    loc20.f10 = -1;
    ((int (__stdcall *)(int))g_00541bd8)(v15);
    ((int (__stdcall *)(int))g_00541bdc)(v15);
    ((int (__stdcall *)(int, int))g_00541d9c)(0, 0x12);
    ((int (__stdcall *)(S4 *))g_00541d30)(this->f30);
    ((int (*)(void))g_00541be0)();
    v16 = fn_005272b0(0x28);
    loc40.f8 = v16;
    loc20.f10 = 5;
    if (v16) {
        v17 = fn_005272b0(8);
        loc40.f4 = v17;
        v0 |= 4;
        if (v17) {
            v18 = v17->fn_0048a640();
        } else {
            v18 = 0;
        }
        loc20.f10 = 5;
        v19 = fn_005272b0(0x1c);
        loc40.f4 = v19;
        v0 |= 8;
        if (v19) {
            fn_005277a0(0xa);
            *(int *)v19 = (int)(S5 *)&g_00542fc8;
        } else {
            v19 = 0;
        }
        v21 = v16->fn_00515f60(this->f30, v19, v18);
        v22 = -1;
    } else {
        v21 = 0;
        v22 = -1;
    }
    loc20.f10 = v22;
    this->f30->fn_00442860(v21, 0);
    ((int (__stdcall *)(int))g_00541bec)((int)&g_005740f0);
}
