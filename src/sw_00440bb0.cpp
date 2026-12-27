// 0x00440bb0 MATCH flags=/O2 size=25
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; int fn_00440bb0(void); int fn_005163b0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual int vf28(int); };

int S1::fn_00440bb0(void)
{
    this->f4->vf28(0xeb);
    return this->fn_005163b0();
}
