// 0x00432e80 OPEN flags=/O2 size=317
// OPEN: DIFFERENT size differs: the object's function "?fn_00432e80@S1@@QAEXXZ" is 208 bytes, declared 317; DISTANCE order=67 size=109 slots=0 regs_local=10 regs_eval=9 bytes=169
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int f10; void fn_00432e80(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual S2 *vf42(S5 *); int unk4[27]; int f70; };
struct S4 { int f0; S3 *f4; S1 *f8; int fc; int fn_00411710(S3 *, int, int, int, int); int fn_0043f0a0(S1 *); int fn_0043f260(S1 *, int, S4 *); };
struct S5 { int f0; S4 *f4; S4 *f8; int fc; int unk10; unsigned char f14; char unk15; short unk16; };
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00544a80;
S4 *fn_005272b0(int);

void S1::fn_00432e80(void)
{
    int v0;
    S2 *v1;
    S3 *v2;
    int v3;
    S4 *v4;
    S4 *v5;
    S4 *v7;
    int v8;
    int v9;
    int v10;
    S5 loc24;

    v0 = 0;
    v1 = this->f8->vf42(&loc24);
    v2 = this->f8;
    v3 = v2->f70;
    ((int (__stdcall *)(int))g_00541c2c)(v3);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v4 = fn_005272b0(0x18);
    loc24.f4 = v4;
    if (!v4) {
        goto L00432fa5;
    }
    v5 = fn_005272b0(0x14);
    v0 = 1;
    loc24.f14 = 1;
    if (!v5) {
        goto L00432f36;
    }
    v5->fn_0043f0a0(this);
    v5->f0 = (int)&g_00544a80;
    v5->f8 = this;
    v5->fc = 0;
    v5->f4 = this->f8;
    goto L00432f3e;
L00432f36:
    v5 = 0;
L00432f3e:
    v7 = fn_005272b0(0x38);
    loc24.f8 = v7;
    v0 = 3;
    if (!v7) {
        goto L00432f89;
    }
    v8 = loc24.f0;
    v9 = v7->fn_00411710(this->f8, 0, v1->vf17(v3) - 2, 0, v8);
    goto L00432f8b;
L00432f89:
    v9 = 0;
L00432f8b:
    v10 = loc24.f4->fn_0043f260(this, v9, v5);
    goto L00432fa7;
L00432fa5:
    v10 = 0;
L00432fa7:
    this->f10 = v10;
}
