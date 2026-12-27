// 0x00423560 OPEN flags=/O2 size=224
// OPEN: DIFFERENT size differs: the object's function "?fn_00423560@S1@@QAEXXZ" is 176 bytes, declared 224; DISTANCE order=58 size=48 slots=0 regs_local=4 regs_eval=0 bytes=142
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int f10; void fn_00423560(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual S3 *vf41(S5 *); int unk4[27]; int f70; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S4 { int fn_00411710(S2 *, int, int, int, int); int fn_0043f260(S1 *, int, int); };
struct S5 { int f0; S4 *f4; S4 *f8; int fc; int unk10; int f14; };
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d94;
S4 *fn_005272b0(int);

void S1::fn_00423560(void)
{
    int v0;
    S2 *v1;
    S3 *v2;
    S4 *v3;
    S4 *v4;
    int v5;
    int v6;
    int v7;
    S5 loc24;

    v0 = 0;
    v1 = this->f8;
    ((int (*)(void))g_00541d94)();
    v2 = v1->vf41(&loc24);
    ((int (__stdcall *)(int))g_00541c2c)(this->f8->f70);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v3 = fn_005272b0(0x18);
    loc24.f4 = v3;
    loc24.f14 = 0;
    if (!v3) {
        goto L00423628;
    }
    v4 = fn_005272b0(0x38);
    loc24.f8 = v4;
    v0 = 1;
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    *(char *)((char *)&loc24 + 20) = 1;
    if (!v4) {
        goto L0042360f;
    }
    v5 = loc24.f0;
    v6 = v4->fn_00411710(v1, 0, v2->vf17(v1->f70) - 1, 0, v5);
    goto L00423611;
L0042360f:
    v6 = 0;
L00423611:
    v7 = loc24.f4->fn_0043f260(this, v6, 0);
    goto L0042362a;
L00423628:
    v7 = 0;
L0042362a:
    this->f10 = v7;
}
