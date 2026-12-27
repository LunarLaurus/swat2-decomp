// 0x0048f390 OPEN flags=/O2 size=47
// OPEN: DIFFERENT byte 14 (address 0x0048f39e) differs; DISTANCE order=8 size=0 slots=0 regs_local=0 regs_eval=0 bytes=27
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(char *); };
struct S1 { int unk0[73]; S3 *f124; int unk128; int unk12c; int unk130; int unk134; int unk138; int unk13c; S2 *f140; char fn_0048f390(void); };
struct S2 { int unk0; S3 *f4; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };

char S1::fn_0048f390(void)
{
    S2 *v0;
    S3 *v1;

    v0 = this->f140;
    v1 = v0->f4;
    if (!v1) {
        return 1;
    }
    this->f124 = v1;
    ((class CGraphicalObject *)this)->ChangeRes((char *)v0->f4->vf13());
    return 0;
}
