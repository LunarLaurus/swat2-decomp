// 0x0042eb90 OPEN flags=/O2 size=94
// OPEN: DIFFERENT size differs: the object's function "?fn_0042eb90@S1@@QAEXXZ" is 48 bytes, declared 94; DISTANCE order=27 size=46 slots=0 regs_local=1 regs_eval=0 bytes=36
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; S2 *f8; void fn_0042eb90(void); int fn_0043edd0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(void); };
extern int g_00544808;
extern int g_00544810;

void S1::fn_0042eb90(void)
{
    this->f0 = (int)&g_00544810;
    this->f4 = (int)&g_00544808;
    this->f8->vf33();
    this->fn_0043edd0();
}
