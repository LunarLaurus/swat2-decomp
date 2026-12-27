// 0x0045ff70 OPEN flags=/O2 size=134
// OPEN: DIFFERENT size differs: the object's function "?fn_0045ff70@S2@@QAEXH@Z" is 144 bytes, declared 134 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=13 size=10 slots=0 regs_local=0 regs_eval=0 bytes=35
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual void vf50(void); virtual void vf51(void); virtual int vf52(int); virtual void vf53(void); virtual int vf54(void); int fn_004cb450(void); int fn_004cbfd0(int); };
struct S2 { void fn_0045ff70(int); };
struct S3 { int unk0[285]; int f474; int fn_00507390(int); };
extern int g_00541d98;
extern int g_0057a9bc;
extern int g_0057a9c8;
extern int g_0057aa28;
extern int g_005d25b0;
extern S3 *g_005d2fa0;

void S2::fn_0045ff70(int p1)
{
    S1 *v0;
    S3 *v1;
    int v2;

    (v0 = (S1 *)(0x1f4 + (int)this))->fn_004cb450();
    v0->vf52(p1);
    if ((g_005d25b0 != 0xe) || ((v1 = g_005d2fa0)->f474 == 1)) {
        goto L0045ffe7;
    }
    if (p1 != 0x3042) {
        if (p1 == 0x303d) {
            goto L0045ffdb;
        }
        v1->fn_00507390(0xa);
        if (((char (__stdcall *)(int, int))g_00541d98)(0, 0)) {
            v0->fn_004cbfd0(v2 = (int)&g_0057a9c8);
            goto L0045ffe7;
        }
        v0->fn_004cbfd0((int)&g_0057a9bc);
        goto L0045ffe7;
    }
L0045ffdb:
    v0->fn_004cbfd0((int)&g_0057aa28);
L0045ffe7:
    v0->vf54();
}
