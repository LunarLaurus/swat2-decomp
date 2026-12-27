// 0x0048d580 OPEN flags=/O2 size=134
// OPEN: DIFFERENT size differs: the object's function "?fn_0048d580@S1@@QAEPAUS2@@HH@Z" is 144 bytes, declared 134 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=32 size=10 slots=0 regs_local=10 regs_eval=0 bytes=78
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual int vf50(void); S2 *fn_0048d580(int, int); };
struct S2 { int unk0[17]; S2 *f44; S2 *f48; int unk4c[201]; S2 *f370; };
extern S2 *g_005d23ec;
extern S2 *g_005d25d4;
int fn_005027a0(void);
S2 *__stdcall fn_00502f70(S2 *, int);
int fn_00527830(void);
S2 *fn_00527998(void);

S2 *S1::fn_0048d580(int p1, int p2)
{
    S2 *v0;
    S2 *v5;
    S2 *v6;

    fn_00527830();
    this->vf50();
    if (g_005d25d4) {
        v0 = g_005d25d4;
        if (fn_00527998() != v0) {
            goto L0048d5cf;
        }
        v6 = v0->f44;
        if (v6 != 0) {
            return v6;
        }
        v6 = v0->f48;
        if (!v6) {
            return v6;
        }
        fn_005027a0();
        return fn_00502f70(v0, 2);
    }
L0048d5cf:
    v6 = g_005d23ec;
    if (!v6) {
        return v6;
    }
    v6 = fn_00527998();
    v5 = g_005d23ec;
    if (v6 != v5) {
        return v6;
    }
    v6 = v5->f370;
    if (!v6) {
        return v6;
    }
    fn_005027a0();
    v6 = fn_00502f70(v5, 3);
    return v6;
}
