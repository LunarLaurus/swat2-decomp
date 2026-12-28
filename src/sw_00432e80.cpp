// 0x00432e80 OPEN flags=/O2 /GX size=317
// OPEN: DIFFERENT size differs: the object's function "?fn_00432e80@S1@@QAEHXZ" is 224 bytes, declared 317; DISTANCE order=58 size=93 slots=0 regs_local=3 regs_eval=0 bytes=180
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeLoop(int); };
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int f10; int fn_00432e80(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual S3 *vf42(S5 *); int unk4[27]; int f70; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S4 { int f0; S2 *f4; S1 *f8; int fc; int fn_00411710(S2 *, int, int, int, int); int fn_0043f0a0(S1 *); int fn_0043f260(S1 *, int, S4 *); };
struct S5 { int f0; S4 *f4; S4 *f8; int fc; int unk10; unsigned char f14; char unk15; short unk16; };
extern int g_00544a80;
S4 *fn_005272b0(int);

int S1::fn_00432e80(void)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S2 *v3;
    int v4;
    S4 *v5;
    S4 *v6;
    S4 *v7;
    S4 *v8;
    int v9;
    int v10;
    int v11;
    S5 loc24;

L00432e80:
    v0 = this->f8;
    v1 = 0;
    v2 = v0->vf42(&loc24);
    v3 = this->f8;
    v4 = v3->f70;
    ((class CGraphicalObject *)v0)->ChangeLoop(v4);
    ((class CGraphicalObject *)v0)->ChangeCel(0);
    v5 = fn_005272b0(0x18);
    loc24.f4 = v5;
    if (!v5) {
        goto L00432fa5;
    }
L00432ef1:
    v6 = fn_005272b0(0x14);
    v7 = v6;
    v1 = 1;
    loc24.f14 = 1;
    if (!v6) {
        goto L00432f36;
    }
L00432f12:
    v6->fn_0043f0a0(this);
    v6->f0 = (int)&g_00544a80;
    v6->f8 = this;
    v6->fc = 0;
    v6->f4 = this->f8;
    v7 = v6;
    goto L00432f3e;
L00432f36:
    v7 = 0;
L00432f3e:
    v8 = fn_005272b0(0x38);
    loc24.f8 = v8;
    v1 = 3;
    if (!v8) {
        goto L00432f89;
    }
L00432f67:
    v9 = loc24.f0;
    v10 = v8->fn_00411710(this->f8, 0, v2->vf17(v4) - 2, 0, v9);
    goto L00432f8b;
L00432f89:
    v10 = 0;
L00432f8b:
    v11 = loc24.f4->fn_0043f260(this, v10, v7);
    goto L00432fa7;
L00432fa5:
    v11 = 0;
L00432fa7:
    this->f10 = v11;
    return v11;
}
