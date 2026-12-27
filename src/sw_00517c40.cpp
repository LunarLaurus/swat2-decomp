// 0x00517c40 MATCH flags=/O2 size=66
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(const char *); };
struct S1 { int unk0[28]; int f70; int unk74[44]; S4 *f124; int unk128; int unk12c; int unk130; int unk134; int unk138; int unk13c; S3 *f140; void fn_00517c40(S2 *); };
struct S2 { int f0; };
struct S3 { int unk0; S4 *f4; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };

void S1::fn_00517c40(S2 *p1)
{
    S3 *v0;
    S4 *v1;

    ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f140->f4->vf13());
    v0 = this->f140;
    v1 = v0->f4;
    this->f124 = v1;
    if (p1) {
        p1->f0 = v1->vf17(this->f70);
    }
}
