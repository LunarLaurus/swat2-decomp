// 0x00479dc0 OPEN flags=/O2 size=84
// OPEN: DIFFERENT size differs: the object's function "?fn_00479dc0@S1@@QAEXPAUS2@@@Z" is 80 bytes, declared 84; DISTANCE order=6 size=4 slots=0 regs_local=0 regs_eval=0 bytes=51
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[28]; int f70; int unk74[44]; S3 *f124; int unk128; int unk12c; int unk130; int unk134; int unk138; int unk13c; S4 *f140; int unk144[22]; int f19c; void fn_00479dc0(S2 *); };
struct S2 { int f0; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S4 { int unk0; S3 *f4; };
extern int g_00541bec;
extern int g_00541c0c;

void S1::fn_00479dc0(S2 *p1)
{
    ((int (__stdcall *)(int))g_00541bec)(this->f140->f4->vf13());
    this->f124 = this->f140->f4;
    ((int (*)(void))g_00541c0c)();
    if (p1) {
        p1->f0 = this->f124->vf17(this->f70);
    }
}
