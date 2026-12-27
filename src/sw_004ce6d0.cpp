// 0x004ce6d0 OPEN flags=/O2 size=377
// OPEN: DIFFERENT size differs: the object's function "?fn_004ce6d0@S2@@QAEPAUS1@@XZ" is 288 bytes, declared 377; DISTANCE order=114 size=89 slots=0 regs_local=11 regs_eval=0 bytes=238
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S2 { int unk0; int unk4; S3 *f8; int unkc; S1 *f10; int f14; S1 *fn_004ce6d0(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual S1 *vf39(S5 *); int unk4[27]; int f70; };
struct S4 { int f0; int fn_00411710(S3 *, int, int, int, int); int fn_0043f020(void); S1 *fn_0043f260(S2 *, int, S4 *); };
struct S5 { int f0; int f4; S4 *f8; S4 *fc; int f10; int unk14; int f18; };
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_0054e558;
S4 *fn_005272b0(int);

S1 *S2::fn_004ce6d0(void)
{
    int v0;
    S1 *v1;
    S3 *v2;
    S1 *v3;
    S3 *v4;
    int v5;
    S4 *v6;
    S4 *v7;
    S4 *v9;
    int v10;
    int v11;
    S1 *v12;
    S5 loc28;

    v0 = 0;
    ((int (*)(void))g_00541d94)();
    v1 = ((S1 * (__stdcall *)(int, int))g_00541d98)(0x1a, 0);
    if (!(char)(int)v1) {
        goto L004ce726;
    }
    this->f14 = 1;
    return v1;
L004ce726:
    v2 = this->f8;
    v3 = v2->vf39(&loc28);
    if (v3 != 0) {
        goto L004ce758;
    }
    this->f14 = 1;
    return v3;
L004ce758:
    v4 = this->f8;
    v5 = v4->f70;
    loc28.f4 = v5;
    ((int (__stdcall *)(int))g_00541c2c)(v5);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v6 = fn_005272b0(0x18);
    loc28.f8 = v6;
    loc28.f18 = 0;
    if (!v6) {
        goto L004ce831;
    }
    v7 = fn_005272b0(0x14);
    v0 = 1;
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    *(char *)((char *)&loc28 + 24) = 1;
    if (!v7) {
        goto L004ce7c3;
    }
    v7->fn_0043f020();
    v7->f0 = (int)&g_0054e558;
    goto L004ce7cb;
L004ce7c3:
    v7 = 0;
L004ce7cb:
    v9 = fn_005272b0(0x38);
    loc28.fc = v9;
    v0 = 3;
    if (v9) {
        v10 = loc28.f0;
        v11 = v9->fn_00411710(v2, 0, v3->vf17(loc28.f4) - 1, 0, v10);
    } else {
        v11 = 0;
    }
    v12 = loc28.f8->fn_0043f260(this, v11, v7);
    goto L004ce833;
L004ce831:
    v12 = 0;
L004ce833:
    this->f10 = v12;
    return v12;
}
