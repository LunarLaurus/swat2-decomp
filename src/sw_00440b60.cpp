// 0x00440b60 MATCH flags=/O2 size=39
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_00440b60(void); };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual int vf18(int); };
extern S2 *g_005d2fa0;

int S1::fn_00440b60(void)
{
    int v0;

    if (this->f1c) {
        return 0;
    }
    this->f1c = v0 = g_005d2fa0->f15c->vf18(this->f4);
    return v0;
}
