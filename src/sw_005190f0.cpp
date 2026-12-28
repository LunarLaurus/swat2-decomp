// 0x005190f0 MATCH flags=/O2 /GX size=137
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(const char *); class CDataObject * GetProperties(void); };
struct S1 { int unk0[88]; S4 *f160; int unk164; int unk168; int unk16c; int unk170; int unk174; int unk178; int f17c; S2 *fn_005190f0(S3 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; S2 *f44; };
extern int g_00541d94;
extern int g_00541d98;

S2 *S1::fn_005190f0(S3 *p1)
{
    p1->f0 = this->f17c;
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->GetByteProperty(0x32, 0)) {
        if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->GetByteProperty(0x2b, 0)) {
            goto L00519153;
        }
        ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f160->f20->vf13());
        return this->f160->f20;
    }
L00519153:
    ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f160->f44->vf13());
    return this->f160->f44;
}
