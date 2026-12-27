// 0x0049fa80 OPEN flags=/O2 size=145
// OPEN: DIFFERENT size differs: the object's function "?fn_0049fa80@S1@@QAEXPAUS2@@@Z" is 144 bytes, declared 145; DISTANCE order=2 size=1 slots=0 regs_local=0 regs_eval=0 bytes=62
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[1140]; short unk11d0; char f11d2; char unk11d3; int unk11d4[43]; S3 *f1280; void fn_0049fa80(S2 *); int fn_004a5810(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual int vf11(void); virtual void vf12(void); virtual void vf13(void); virtual int vf14(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); };
extern S4 *g_005d23e0;
extern int g_005d25c4;
int fn_005052d0(int, int, int, int, int);
int __stdcall fn_005278c0(int);

void S1::fn_0049fa80(S2 *p1)
{
    if (!g_005d25c4 || !p1->vf11() || !p1->vf14()) {
        return;
    }
    if (g_005d23e0) {
        fn_005278c0(1);
        g_005d23e0->vf24();
        g_005d23e0 = 0;
    }
    if (this->f1280) {
        this->f1280->vf1(1);
        this->f1280 = 0;
    }
    fn_005052d0(0xefeb, 0, 0, 0, 0);
    this->f11d2 = 0;
    this->fn_004a5810();
}
