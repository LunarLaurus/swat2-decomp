// 0x00417d70 OPEN flags=/O2 size=855
// OPEN: DIFFERENT size differs: the object's function "?fn_00417d70@S7@@QAEXXZ" is 736 bytes, declared 855; DISTANCE order=127 size=119 slots=0 regs_local=41 regs_eval=9 bytes=552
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
typedef struct S13 S13;
typedef struct S14 S14;
struct S1 { int fn_00407b70(S1 *); int fn_00407c40(int); int fn_00407d30(int, int); int fn_00407dd0(S1 *); };
struct S2 { int f0; int f4; };
struct S3 { S8 *f0; int unk4; };
struct S4 { int f0; int f4; int f8; int unkc; S1 *f10; };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; };
struct S7 { int unk0; int unk4; S9 *f8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; int f24; int unk28; int f2c; int f30; int f34; int unk38; int f3c; S1 *f40; S1 *f44; S1 *f48; void fn_00417d70(void); };
struct S8 { S1 *fn_00407530(int, S1 *, S1 *, S1 *, S1 *, S1 *, S1 *, int); int fn_00411710(S9 *, int, int, int, int); int fn_0043f260(S7 *, int, int); };
struct S9 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual S10 *vf32(S12 *, S11 *); };
struct S10 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S11 { int f0; S8 *f4; };
struct S12 { int f0; };
struct S13 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S14 { int fn_0051ace0(int, int); };
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541cf0;
extern int g_00541d18;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00574088;
extern int g_00574094;
extern int g_005740a0;
extern S13 *g_005d2fa0;
extern S14 *g_005d313c;
int fn_00401020(int, int, int);
int fn_004a8f10(int, int, S9 *, int);
int fn_004ce370(int, int, int, int);
S8 *fn_005272b0(int);
extern "C" __declspec(dllimport) int rand(void);

void S7::fn_00417d70(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S8 *v4;
    S1 *v5;
    S2 *v6;
    S9 *v7;
    S10 *v8;
    int v9;
    int v10;
    S8 *v11;
    S8 *v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    S8 *v21;
    S8 *v22;
    S1 *v23;
    S6 *v24;
    S11 loc48;
    S3 loc40;
    S12 loc32;
    S5 loc28;
    S4 loc20;

    v0 = 0;
    ((int (*)(void))g_00541d94)();
    v1 = g_00541d28;
    v2 = ((int (__stdcall *)(int, int))v1)(0x34, 0);
    ((int (__stdcall *)(int, int))g_00541d30)(v2, ((int (__stdcall *)(int, int))v1)(0x35, 0));
    v3 = ((int (*)(void))g_00541cf0)();
    if (v3) {
        ((int (*)(void))g_00541d94)();
        if (((char (__stdcall *)(S1 *, S1 *))g_00541d98)(0, 0) != 3) {
            goto L00417e5d;
        }
        this->f20 = v3;
        fn_004a8f10(v3, 5, this->f8, 0xd1);
        v4 = fn_005272b0(0x80);
        loc40.f0 = v4;
        loc20.f10 = 0;
        if (!v4) {
            v5 = 0;
        } else {
            v5 = v4->fn_00407530((int)&g_005740a0, 0, 0, 0, 0, 0, 0, 1);
        }
        v6 = ((S2 * (__stdcall *)(S3 *))g_00541d18)(&loc40);
        v5->fn_00407d30(v6->f0, v6->f4);
        v5->fn_00407b70((S1 *)1);
    }
L00417e5d:
    fn_004a8f10(this->f1c, 5, this->f8, 0xd1);
    v7 = this->f8;
    v8 = v7->vf32(&loc32, &loc48);
    v9 = g_00541d18;
    ((int (__stdcall *)(S4 *))v9)(&loc20);
    ((int (__stdcall *)(S5 *))v9)(&loc28);
    v10 = fn_004ce370(loc20.f0, loc20.f4, loc28.f0, loc28.f4);
    ((int (__stdcall *)(int))g_00541c2c)(v10);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v11 = fn_005272b0(0x18);
    loc40.f0 = v11;
    if (v11) {
        v12 = fn_005272b0(0x38);
        loc48.f4 = v12;
        v0 = 1;
        if (v12) {
            v13 = loc48.f0;
            v14 = loc48.f4->fn_00411710(v7, 0, v8->vf17(v10) - 1, 1, v13);
        } else {
            v14 = 0;
        }
        v15 = loc40.f0->fn_0043f260(this, v14, 0);
    } else {
        v15 = 0;
    }
    this->f10 = v15;
    if (this) {
        v16 = (int)this + 4;
    } else {
        v16 = 0;
    }
    v17 = g_00541d94;
    this->f24 = g_005d313c->fn_0051ace0(v16, 0xbb8);
    v18 = ((int (*)(void))v17)();
    v19 = g_00541d98;
    this->f2c = ((int (__stdcall *)(int, int))v19)(0xc, 0) & 0xff;
    if (fn_00401020(v18, 0x23, 0)) {
        this->f34 = 1;
    }
    ((int (*)(void))v17)();
    this->f30 = ((int (__stdcall *)(int, S1 *))v19)(0xc, 0) & 0xff;
    this->f3c = ((int (__stdcall *)(int, S1 *))v19)(0x2a, 0) & 0xff;
    v20 = rand();
    if (((((v20 ^ (v20 >> 0x1f)) - (v20 >> 0x1f)) & 1) ^ (v20 >> 0x1f)) - (v20 >> 0x1f)) {
        v21 = fn_005272b0(0x80);
        loc40.f0 = v21;
        if (!v21) {
            goto L0041804d;
        }
        v23 = v21->fn_00407530((int)&g_00574094, 0, 0, 0, 0, 0, 0, 1);
    } else {
        v22 = fn_005272b0(0x80);
        loc40.f0 = v22;
        if (v22) {
            v23 = v22->fn_00407530((int)&g_00574088, 0, 0, 0, 0, 0, 0, 1);
        } else {
L0041804d:
            v23 = 0;
        }
    }
    this->f40 = v23;
    if (g_005d2fa0->f20 == 0) {
        if (!this->f3c) {
            goto L0041806e;
        }
        this->f44 = 0;
    } else {
L0041806e:
        this->f44 = (S1 *)0x46;
    }
    this->f40->fn_00407dd0(this->f44);
    v24 = ((S6 * (__stdcall *)(S3 *))g_00541d18)(&loc40);
    this->f40->fn_00407d30(v24->f0, v24->f4);
    this->f40->fn_00407c40(1);
    this->f40->fn_00407b70(0);
    this->f48 = 0;
}
