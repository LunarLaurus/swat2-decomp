// 0x00510f90 OPEN flags=/O2 size=72
// OPEN: DIFFERENT size differs: the object's function "?fn_00510f90@S1@@QAEXXZ" is 80 bytes, declared 72 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=11 size=8 slots=0 regs_local=6 regs_eval=0 bytes=19
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[104]; int f1a0; void fn_00510f90(void); };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0[50]; S4 *fc8; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual int vf29(void); virtual int vf30(int, int); virtual int vf31(int, int, int); };
int __stdcall fn_005278c0(int);
S2 *fn_00527a16(void);

void S1::fn_00510f90(void)
{
    S3 *v1;
    S4 *v2;
    int v3;
    int v4;

    v2 = (v1 = fn_00527a16()->f4)->fc8;
    v3 = v2->vf29();
    v2->vf31(v4 = v2->vf30(v3, 0), v3, 1);
    this->f1a0 = v4;
    fn_005278c0(0);
}
