// 0x0044c760 OPEN flags=/O2 size=49
// OPEN: DIFFERENT byte 0 (address 0x0044c760) differs; DISTANCE order=8 size=0 slots=0 regs_local=0 regs_eval=0 bytes=25
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[30]; S4 *f78; void fn_0044c760(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual int vf28(int); };
struct S3 { S2 *fn_005086e0(void); };
struct S4 { int fn_00407b70(int); };
extern S3 *g_005d2fa0;
int fn_005278b4(void);

void S1::fn_0044c760(void)
{
    S3 *v0;

    this->f78->fn_00407b70(0);
    v0 = g_005d2fa0;
    if (g_005d2fa0->fn_005086e0()) {
        v0->fn_005086e0()->vf28(0xeb);
    }
}
