// 0x00438e80 MATCH flags=/O2 size=70
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; S4 *f4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_00438e80(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { int fn_0051ace0(int, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); };
extern S3 *g_005d313c;

void S1::fn_00438e80(void)
{
    int v1;

    this->f4->vf33(-1);
    if (this->fc) {
        this->fc->vf1(1);
        this->fc = 0;
    }
    if (this) {
        v1 = (int)this + 0x14;
        goto L00438eb0;
    }
    v1 = 0;
L00438eb0:
    this->f20 = g_005d313c->fn_0051ace0(v1, 0xfa0);
}
