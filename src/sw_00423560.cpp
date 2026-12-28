// 0x00423560 OPEN flags=/O2 size=224
// OPEN: DIFFERENT size differs: the object's function "?fn_00423560@S1@@QAEHXZ" is 192 bytes, declared 224; DISTANCE order=54 size=32 slots=0 regs_local=4 regs_eval=9 bytes=160
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeLoop(int); class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int f10; int fn_00423560(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual S3 *vf41(S5 *); int unk4[27]; int f70; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S4 { int fn_00411710(S2 *, int, int, int, int); int fn_0043f260(S1 *, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int f0; S4 *f4; S4 *f8; int fc; int unk10; int f14; };
S4 *fn_005272b0(int);

int S1::fn_00423560(void)
{
    int v8;
    int v0;
    S3 *v2;
    S4 *v3;
    S4 *v4;
    S2 *v1;
    int v7;
    S5 loc24;

    v0 = 0;
    v1 = this->f8;
    (int)((class CGraphicalObject *)v1)->GetProperties();
    v2 = v1->vf41(&loc24);
    ((class CGraphicalObject *)v1)->ChangeLoop(this->f8->f70);
    v3 = fn_005272b0(0x18);
    ((class CGraphicalObject *)v1)->ChangeCel(0);
    loc24.f14 = 0;
    loc24.f4 = v3;
    if (!v3) {
        goto L00423628;
    }
    v4 = fn_005272b0(0x38);
    loc24.f8 = v4;
    // STAND-IN: unknown type, value read or written at +0x14, the structure is unknown
    *(char *)((char *)&loc24 + 20) = 1;
    if (!v4) {
        v7 = loc24.f4->fn_0043f260(this, v8, 0);
        goto L0042362a;
    }
    v8 = v4->fn_00411710(v1, 0, v2->vf17(v1->f70) - 1, 0, loc24.f0);
    v7 = loc24.f4->fn_0043f260(this, v8, 0);
    goto L0042362a;
L00423628:
    v7 = 0;
L0042362a:
    this->f10 = v7;
    return 0;
}
