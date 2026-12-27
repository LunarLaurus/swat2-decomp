// 0x00525890 OPEN flags=/O2 size=41
// OPEN: DIFFERENT 4 masked bytes exceed the limit of 0; the first masked is the fixup at address 0x005258a5 to "__imp_?ChangeRes@CGraphicalObject@@QAEXPAD@Z", which the symbol map does not hold; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(char *); };
struct S1 { int unk0[73]; S3 *f124; int unk128; int unk12c; int unk130; int unk134; int unk138; int unk13c; S2 *f140; S2 *fn_00525890(void); };
struct S2 { S3 *f0; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };

S2 *S1::fn_00525890(void)
{
    S2 *v0;

    ((class CGraphicalObject *)this)->ChangeRes((char *)this->f140->f0->vf13());
    v0 = this->f140;
    this->f124 = v0->f0;
    return v0;
}
