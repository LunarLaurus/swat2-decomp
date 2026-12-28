// 0x00407b30 MATCH flags=/O2 size=57
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0052764a(S2 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int unk8; int unkc; unsigned int f10; char fn_00407b30(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual int vf29(int); };
extern int g_005d2090;
extern S3 *g_005d20e0;

char S2::fn_00407b30(void)
{
    if (((S1 *)&g_005d2090)->fn_0052764a(this, 0)) {
        return this->f4 ? 0 : !g_005d20e0->vf29(this->f10);
    }
    return 0;
}
