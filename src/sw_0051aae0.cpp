// 0x0051aae0 MATCH flags=/O2 size=82
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[16]; int f40; int fn_0051aae0(S2 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int); virtual int vf14(int); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, int, int); int unk4; int f8; };
struct S3 { int f0; int unk4; };
extern "C" __declspec(dllimport) int __stdcall GetTextExtentPointA(int, int, int, S3 *);

int S1::fn_0051aae0(S2 *p1)
{
    S3 loc8;

    GetTextExtentPointA(p1->f8, this->f40, *(int *)((char *)this->f40 - 8), &loc8);
    p1->vf13(0);
    p1->vf14(0xff00);
    return p1->vf25(0xa, 0xa, this->f40, *(int *)((char *)this->f40 - 8));
}
