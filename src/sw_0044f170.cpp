// 0x0044f170 OPEN flags=/O2 size=93
// OPEN: DIFFERENT size differs: the object's function "?fn_0044f170@S2@@QAEPAU1@XZ" is 96 bytes, declared 93 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=15 size=3 slots=0 regs_local=0 regs_eval=0 bytes=44
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual void vf50(void); virtual void vf51(void); virtual void vf52(void); virtual void vf53(void); virtual int vf54(void); };
struct S2 { int unk0[76]; S3 *f130; int unk134; S4 *f138; int unk13c[86]; char f294; S2 *fn_0044f170(void); int fn_004511c0(int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int unk0[52]; int fd0; };
int __stdcall fn_00527a3a(int);

S2 *S2::fn_0044f170(void)
{
    this->f130->fn_00407b70(0);
    ((int (__stdcall *)(int))this->f138->fd0)(0x3c49);
    ((S1 *)((int)this + 0x138))->vf54();
    fn_00527a3a(5);
    fn_00527a3a(5);
    this->fn_004511c0(0);
    this->f294 = 2;
    return this;
}
