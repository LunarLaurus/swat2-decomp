// 0x00510f90 MATCH flags=/O2 size=72
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[104]; S5 *f1a0; void fn_00510f90(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S3 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[50]; S4 *fc8; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual int vf29(void); virtual S5 *vf30(int, int); virtual int vf31(S5 *, int, int); };
struct S5 { int fn_005278c0(int); };
S2 *fn_00527a16(void);

void S1::fn_00510f90(void)
{
    S3 *v1;
    int v3;
    S5 *v4;
    S4 *v2 = (v1 = fn_00527a16()->f4)->fc8;

    v2->vf31(v4 = v2->vf30(v3 = v2->vf29(), 0), v3, 1);
    this->f1a0 = v4;
    v4->fn_005278c0(0);
}
