// 0x00432980 OPEN flags=/O2 size=451
// OPEN: DIFFERENT size differs: the object's function "?fn_00432980@S2@@QAEXXZ" is 320 bytes, declared 451; DISTANCE order=75 size=131 slots=0 regs_local=11 regs_eval=2 bytes=243
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; };
struct S2 { int unk0; int unk4; S3 *f8; int unkc; int f10; int unk14; int unk18; int unk1c; int f20; int f24; void fn_00432980(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual S4 *vf31(S1 *); int unk4[27]; int f70; S7 *fn_00442850(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S5 { int f0; int fn_00411710(S3 *, int, int, int, int); int fn_0043f020(void); int fn_0043f260(S2 *, int, S5 *); };
struct S6 { int fn_0051ace0(int, int); };
struct S7 { int unk0; int unk4; int unk8; int unkc; S8 *f10; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_005449e0;
extern S6 *g_005d313c;
int fn_004a9870(int, int, int);
int fn_00524fb0(void);
S5 *fn_005272b0(int);

void S2::fn_00432980(void)
{
    int v0;
    S3 *v1;
    int v3;
    int v4;
    int v5;
    S1 *v6;
    S4 *v7;
    int v8;
    S5 *v11;
    S5 *v13;
    S5 *v15;
    int v16;
    int v17;
    int v18;
    int v20;

    v0 = 0;
    v1 = this->f8;
    v4 = ((int (*)(void))g_00541d94)();
    v3 = g_00541d98;
    ((int (__stdcall *)(int, int))v3)(0, 0);
    if (this->f8->fn_00442850()->f10->f14 > 0xea) {
        if (!fn_00524fb0()) {
            goto L004329fd;
        }
        v5 = this->f24;
        fn_004a9870(fn_00524fb0(), v5, 0xf0);
    }
L004329fd:
    if (((char (__stdcall *)(int, int))v3)(0x17, 0) != 0) {
    } else {
        v6 = (S1 *)((int)this + 0x1c);
        v7 = v1->vf31(v6);
        v8 = v1->f70;
        ((int (__stdcall *)(int))g_00541c2c)(v8);
        ((int (__stdcall *)(int))g_00541c30)(0);
        v11 = fn_005272b0(0x18);
        if (!v11) {
            goto L00432af5;
        }
        v13 = fn_005272b0(0x14);
        v0 = 1;
        if (!v13) {
            goto L00432a88;
        }
        v13->fn_0043f020();
        v13->f0 = (int)&g_005449e0;
        goto L00432a90;
L00432a88:
        v13 = 0;
L00432a90:
        v15 = fn_005272b0(0x38);
        v0 = 3;
        if (v15) {
            v16 = v6->f0;
            v17 = v15->fn_00411710(v1, 0, v7->vf17(v8) - 1, 0, v16);
        } else {
            v17 = 0;
        }
        v18 = v11->fn_0043f260(this, v17, v13);
        goto L00432af7;
L00432af5:
        v18 = 0;
L00432af7:
        this->f10 = v18;
    }
    ((int (__stdcall *)(int, int))g_00541d9c)(0x17, 1);
    if (!this) {
        goto L00432b1b;
    }
    v20 = (int)this + 4;
    goto L00432b1d;
L00432b1b:
    v20 = 0;
L00432b1d:
    this->f20 = g_005d313c->fn_0051ace0(v20, this->f24);
}
