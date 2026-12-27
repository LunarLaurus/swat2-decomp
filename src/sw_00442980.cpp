// 0x00442980 MATCH flags=/O2 size=66
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual int vf22(S2 *); int unk4[60]; S3 *ff4; int unkf8; int unkfc; int unk100; int unk104; int unk108; int unk10c; int unk110; int unk114; int f118; void fn_00442980(S2 *); };
struct S2 { virtual int vf0(int); };
struct S3 { int fn_00516190(S2 *); };

void S1::fn_00442980(S2 *p1)
{
    if (this->f118 == 0) {
        if (p1) {
            p1->vf0(1);
        }
        return;
    }
    if (this->vf22(p1)) {
        this->ff4->fn_00516190(p1);
    }
}
