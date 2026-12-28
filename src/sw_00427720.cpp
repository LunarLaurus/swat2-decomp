// 0x00427720 OPEN flags=/O2 size=127
// OPEN: DIFFERENT size differs: the object's function "?fn_00427720@S1@@QAEXXZ" is 64 bytes, declared 127; DISTANCE order=23 size=63 slots=0 regs_local=1 regs_eval=1 bytes=44
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; S3 *f8; int unkc[16]; int f4c; int fn_004256e0(void); void fn_00427720(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[306]; int f4c8; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); };
extern int g_00544090;
extern int g_00544098;
extern S2 *g_005d2fa0;
int fn_00527794(void);

void S1::fn_00427720(void)
{
    this->f0 = (int)&g_00544098;
    this->f4 = (int)&g_00544090;
    this->f8->vf33(-1);
    if (this->f4c) {
        g_005d2fa0->f4c8 = this->f4c;
    }
    fn_00527794();
    this->fn_004256e0();
}
