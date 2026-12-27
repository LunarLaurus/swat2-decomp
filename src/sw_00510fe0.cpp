// 0x00510fe0 OPEN flags=/O2 size=66
// OPEN: DIFFERENT size differs: the object's function "?fn_00510fe0@S1@@QAEHXZ" is 64 bytes, declared 66; DISTANCE order=1 size=2 slots=0 regs_local=7 regs_eval=0 bytes=18
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[16]; int f40; int unk44[86]; int f19c; int fn_00510fe0(void); };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0[51]; S4 *fcc; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual int vf30(int, int); virtual int vf31(int, int, int); };
int __stdcall fn_005278c0(int);
S2 *fn_00527a16(void);

int S1::fn_00510fe0(void)
{
    int v4;
    S4 *v3;
    int v2;
    S3 *v1 = fn_00527a16()->f4;

    v2 = (int)this->f40;
    v3 = v1->fcc;
    v3->vf31(v4 = v3->vf30(v2, 0), v2, 1);
    this->f19c = v4;
    return fn_005278c0(0);
}
