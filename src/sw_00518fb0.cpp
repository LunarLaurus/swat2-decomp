// 0x00518fb0 OPEN flags=/O2 size=137
// OPEN: DIFFERENT 8 masked bytes exceed the limit of 0; the first masked is the fixup at address 0x00519000 to "__imp_?ChangeRes@CGraphicalObject@@QAEXPAD@Z", which the symbol map does not hold; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(char *); class CDataObject * GetProperties(void); };
struct S1 { int unk0[78]; int f138; int unk13c[9]; S4 *f160; S2 *fn_00518fb0(S3 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; S2 *fc; int unk10[12]; S2 *f40; };
extern int g_00541d94;
extern int g_00541d98;

S2 *S1::fn_00518fb0(S3 *p1)
{
    p1->f0 = this->f138;
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->GetByteProperty(0x32, 0)) {
        if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->GetByteProperty(0x2b, 0)) {
            goto L00519013;
        }
        ((class CGraphicalObject *)this)->ChangeRes((char *)this->f160->fc->vf13());
        return this->f160->fc;
    }
L00519013:
    ((class CGraphicalObject *)this)->ChangeRes((char *)this->f160->f40->vf13());
    return this->f160->f40;
}
