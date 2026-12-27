// 0x00479dc0 MATCH flags=/O2 size=84
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(const char *); void HideIt(void); };
struct S1 { int unk0[28]; int f70; int unk74[44]; S3 *f124; int unk128; int unk12c; int unk130; int unk134; int unk138; int unk13c; S4 *f140; int unk144[22]; int f19c; void fn_00479dc0(S2 *); };
struct S2 { int f0; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S4 { int unk0; S3 *f4; };

void S1::fn_00479dc0(S2 *p1)
{
L00479dc0:
    ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f140->f4->vf13());
    this->f124 = this->f140->f4;
    ((class CGraphicalObject *)this->f19c)->HideIt();
    if (!p1) {
        goto L00479e0f;
    }
L00479dfe:
    p1->f0 = this->f124->vf17(this->f70);
L00479e0f:
    return;
}
