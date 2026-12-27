// 0x00482de0 MATCH flags=/O2 size=70
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00406ce0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); int fn_00482de0(void); };
struct S3 { int unk0; S4 *f4; };
struct S4 { int fn_00502690(void); };
extern int g_00541c40;
extern int g_00572a44;
extern int g_0058592c;
extern int g_005d2090;
extern int g_005d25d0;
S3 *fn_00527a16(void);

int S2::fn_00482de0(void)
{
    if (((int (*)(int, int, int))g_00541c40)((int)&g_00572a44, (int)&g_0058592c, 1)) {
        fn_00527a16()->f4->fn_00502690();
    }
    ((S1 *)&g_005d2090)->fn_00406ce0();
    g_005d25d0 = 0;
    return this->vf24();
}
