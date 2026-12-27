// 0x004493d0 OPEN flags=/O2 size=74
// OPEN: DIFFERENT size differs: the object's function "?fn_004493d0@S1@@QAEXHH@Z" is 80 bytes, declared 74 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=10 size=6 slots=0 regs_local=2 regs_eval=2 bytes=34
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual int vf50(void); void fn_004493d0(int, int); };
struct S2 { int unk0[59]; int fec; };
extern S2 *g_005d23dc;
int fn_005027a0(void);
int __stdcall fn_00502f70(S2 *, int);
int fn_00527830(void);
S2 *fn_00527998(void);

void S1::fn_004493d0(int p1, int p2)
{
    S2 *v0;

    fn_00527830();
    this->vf50();
    if (g_005d23dc) {
        v0 = g_005d23dc;
        if ((fn_00527998() != g_005d23dc) || !g_005d23dc->fec) {
            return;
        }
        fn_00502f70(v0, 0);
        fn_005027a0();
    }
}
