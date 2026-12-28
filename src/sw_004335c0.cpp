// 0x004335c0 OPEN flags=/O2 /GX size=247
// OPEN: DIFFERENT size differs: the object's function "?fn_004335c0@S1@@QAEXXZ" is 208 bytes, declared 247; DISTANCE order=38 size=39 slots=0 regs_local=11 regs_eval=3 bytes=171
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeLoop(int); class CDataObject * GetProperties(void); };
struct S1 { int unk0; S2 *f4; int unk8; S5 *fc; int unk10; int f14; void fn_004335c0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual S3 *vf41(S6 *); int unk4[27]; int f70; int unk74[49]; int f138; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S4 { S5 *fn_00411710(S2 *, int, int, S5 *, int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S6 { int unk0; S4 *f4; int f8; int unkc; S5 *f10; };
struct S7 { int unk0[87]; int f15c; };
extern int g_00541d9c;
extern S7 *g_005d2fa0;
int fn_00433340(int);
int __stdcall fn_0050cfa0(S2 *, S2 *, int);
S4 *fn_005272b0(int);

void S1::fn_004335c0(void)
{
    S2 *v0;
    int v1;
    S2 *v2;
    S3 *v3;
    int v4;
    S2 *v5;
    S4 *v6;
    int v7;
    S5 *v8;
    S6 loc20;

    v0 = this->f4;
    v1 = (int)((class CGraphicalObject *)v0)->GetProperties();
    v2 = this->f4;
    v3 = v0->vf41(&loc20);
    v4 = v2->f70;
    ((class CGraphicalObject *)v0)->ChangeLoop(v4);
    ((class CGraphicalObject *)v0)->ChangeCel(0);
    v5 = this->f4;
    fn_0050cfa0(v5, v5, 0x22);
    v6 = fn_005272b0(0x38);
    loc20.f4 = v6;
    loc20.f10 = 0;
    if (!v6) {
        v8 = 0;
        goto L00433668;
    }
    v7 = v0->f138;
    v8 = v6->fn_00411710(v0, 0, v3->vf17(v4) - 1, 0, v7);
L00433668:
    this->fc = v8;
    v8->vf5();
    if (this->f14) {
        fn_00433340(v1);
    }
    ((class CDataObject *)v1)->SetProperty(0x45, (unsigned char)1);
    ((class CDataObject *)v1)->SetProperty(0x43, (unsigned char)1);
}
