// 0x005253e0 MATCH flags=/O2 size=89
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[28]; int f70; int unk74[44]; S6 *f124; int unk128; int unk12c; int f130; int f134; int f138; int f13c; S1 *fn_005253e0(S2 *, S3 *, S4 *, S5 *); };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int f0; int f4; };
struct S5 { S1 *f0; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual S1 *vf17(int); };

S1 *S1::fn_005253e0(S2 *p1, S3 *p2, S4 *p3, S5 *p4)
{
    S1 *v0;

    if (p1) {
        p1->f0 = this->f130;
    }
    if (p2) {
        p2->f0 = this->f134;
    }
    if (p3) {
        p3->f0 = this->f138;
        p3->f4 = this->f13c;
    }
    if (p4) {
        p4->f0 = v0 = this->f124->vf17(this->f70);
        return v0;
    }
    return this;
}
