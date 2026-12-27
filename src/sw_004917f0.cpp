// 0x004917f0 MATCH flags=/O2 size=30
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; S2 *f8; int unkc; int unk10; int f14; S2 *fn_004917f0(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual int vf34(int); };

S2 *S1::fn_004917f0(void)
{
    S2 *v0;

    this->f4->vf34(this->f14);
    (v0 = this->f8)->f14 = 1;
    return v0;
}
