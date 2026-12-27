// 0x005045e0 OPEN flags=/O2 size=51
// OPEN: DIFFERENT 4 masked bytes exceed the limit of 0; the first masked is the fixup at address 0x00504602 to "__imp_?ChangeRes@CGraphicalObject@@QAEXPAD@Z", which the symbol map does not hold; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(char *); };
struct S1 { int unk0[77]; int f134; int unk138[10]; S4 *f160; S2 *fn_005045e0(S3 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };
struct S3 { int f0; };
struct S4 { int unk0[11]; S2 *f2c; };

S2 *S1::fn_005045e0(S3 *p1)
{
    p1->f0 = this->f134;
    ((class CGraphicalObject *)this)->ChangeRes((char *)this->f160->f2c->vf13());
    return this->f160->f2c;
}
