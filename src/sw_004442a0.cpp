// 0x004442a0 OPEN flags=/O2 size=90
// OPEN: DIFFERENT size differs: the object's function "?fn_004442a0@S1@@QAEXHH@Z" is 80 bytes, declared 90; DISTANCE order=5 size=10 slots=0 regs_local=5 regs_eval=2 bytes=39
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual int vf50(void); void fn_004442a0(int, int); };
struct S2 { int unk0[38]; int f98; };
struct S3 { int unk0[17]; int f44; };
extern S3 *g_005d25d4;
extern S2 *g_005d2fe0;
int fn_005027a0(void);
int __stdcall fn_00502f70(S2 *, int);
int fn_00527830(void);
S2 *fn_00527998(void);

void S1::fn_004442a0(int p1, int p2)
{
    S2 *v0;
    S3 *v1;

    fn_00527830();
    this->vf50();
    if (g_005d2fe0) {
        v0 = g_005d2fe0;
        if (fn_00527998() != v0) {
            goto L004442f6;
        }
        v1 = g_005d25d4;
        if (v1) {
            if (v1->f44 != 0) {
                goto L004442f6;
            }
            if (v0->f98) {
                fn_005027a0();
                fn_00502f70(v0, 1);
            }
        }
    }
L004442f6:
    ;
}
