// 0x00479ae0 MATCH flags=/O2 size=114
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[28]; int f70; int unk74[44]; S6 *f124; int unk128; int unk12c; int f130; int f134; int f138; int f13c; int unk140[24]; int f1a0; S2 *fn_00479ae0(S3 *, S4 *, S2 *, S5 *); };
struct S2 { int f0; int f4; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { S2 *f0; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual S2 *vf17(int); };

S2 *S1::fn_00479ae0(S3 *p1, S4 *p2, S2 *p3, S5 *p4)
{
    if (p1) {
        p1->f0 = this->f130;
    }
    if (p2) {
        p2->f0 = this->f134 + (0xaa - this->f1a0) / 4 * 2;
    }
    if (p3) {
        p3->f0 = this->f138;
        p3->f4 = this->f13c;
    }
    if (p4) {
        p4->f0 = p3 = this->f124->vf17(this->f70);
    }
    return p3;
}
