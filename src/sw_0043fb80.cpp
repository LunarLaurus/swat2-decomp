// 0x0043fb80 OPEN flags=/O2 size=94
// OPEN: DIFFERENT 4 masked bytes exceed the limit of 0; the first masked is the fixup at address 0x0043fb9d to "__imp_?ChangeRes@CGraphicalObject@@QAEXPAD@Z", which the symbol map does not hold; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(char *); };
struct S1 { int unk0[28]; int f70; int unk74[44]; S4 *f124; int unk128; int unk12c; int unk130; int f134; int unk138; int unk13c; S5 *f140; int unk144; int unk148; int unk14c; int unk150; int unk154; unsigned char f158; char unk159; short unk15a; int unk15c[28]; int f1cc; S2 *fn_0043fb80(S2 *, S3 *); };
struct S2 { int f0; };
struct S3 { S2 *f0; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual S2 *vf17(int); };
struct S5 { int unk0; S4 *f4; };
extern int g_00575b04;

S2 *S1::fn_0043fb80(S2 *p1, S3 *p2)
{
    this->f158 = 1;
    ((class CGraphicalObject *)this)->ChangeRes((char *)*(int *)((int)&g_00575b04 + this->f1cc * 8));
    this->f124 = this->f140->f4;
    if (p1) {
        p1->f0 = this->f134;
    }
    if (!p2) {
        return p1;
    }
    p1 = this->f124->vf17(this->f70);
    p2->f0 = p1;
    return p1;
}
