// 0x0048d580 OPEN flags=/O2 size=134
// OPEN: DIFFERENT size differs: the object's function "?fn_0048d580@S1@@QAEXHH@Z" is 128 bytes, declared 134; DISTANCE order=9 size=6 slots=0 regs_local=0 regs_eval=0 bytes=69
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual int vf50(void); void fn_0048d580(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[17]; int f44; int f48; int unk4c[201]; int f370; };
extern S2 *g_005d23ec;
extern S2 *g_005d25d4;
unsigned int fn_005027a0(void);
short __stdcall fn_00502f70(S2 *, short);
int fn_00527830(void);
S2 *fn_00527998(void);

void S1::fn_0048d580(int p1, int p2)
{
    fn_00527830();
    this->vf50();
    if (g_005d25d4 && (fn_00527998() == g_005d25d4)) {
        if ((g_005d25d4->f44 != 0) || !g_005d25d4->f48) {
            goto L0048d602;
        }
        fn_00502f70(g_005d25d4, 2);
        fn_005027a0();
        return;
    }
    if (!g_005d23ec) {
        goto L0048d602;
    }
    if ((fn_00527998() == g_005d23ec) && g_005d23ec->f370) {
        fn_00502f70(g_005d23ec, 3);
        fn_005027a0();
    }
L0048d602:
    ;
}
