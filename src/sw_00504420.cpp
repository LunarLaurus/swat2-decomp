// 0x00504420 OPEN flags=/O2 size=63
// OPEN: DIFFERENT 4 masked bytes exceed the limit of 0; the first masked is the fixup at address 0x0050444e to "__imp_?ChangeRes@CGraphicalObject@@QAEXPAD@Z", which the symbol map does not hold; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(char *); };
struct S1 { int unk0[88]; S5 *f160; int f164; int unk168; int unk16c; int unk170; int unk174; int unk178; int unk17c; int f180; S2 *fn_00504420(S3 *, S4 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int unk0[20]; S2 *f50; };

S2 *S1::fn_00504420(S3 *p1, S4 *p2)
{
    p1->f0 = this->f180;
    p2->f0 = this->f164;
    ((class CGraphicalObject *)this)->ChangeRes((char *)this->f160->f50->vf13());
    return this->f160->f50;
}
