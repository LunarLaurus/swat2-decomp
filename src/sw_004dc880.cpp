// 0x004dc880 MATCH flags=/O2 size=97
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[525]; int f834; void fn_004dc880(S2 *, int, int, S3 *, int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int); virtual int vf14(int); int f4; };
struct S3 { int f0; };
extern "C" __declspec(dllimport) int __stdcall ExtTextOutA(int, int, int, int, int, int, int, int);

void S1::fn_004dc880(S2 *p1, int p2, int p3, S3 *p4, int p5)
{
    p1->vf14(p5);
    if (this->f834 == 0x7b) {
        p1->vf13(0x24e3636);
        goto L004dc8b7;
    }
    p1->vf13(0x22e3e36);
L004dc8b7:
    ExtTextOutA(p1->f4, p2, p3, 2, 0, p4->f0, *(int *)((char *)p4->f0 - 8), 0);
}
