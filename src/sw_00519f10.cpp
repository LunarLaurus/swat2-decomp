// 0x00519f10 MATCH flags=/O2 size=303
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeDirection(int); void ChangeLoop(int); void ChangeRes(const char *); class CDataObject * GetProperties(void); };
struct S1 { int unk0[28]; int f70; int unk74[59]; S3 *f160; S2 *fn_00519f10(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S3 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; int unk20; int unk24; S2 *f28; };
extern int g_00541d94;
extern int g_00541d98;

S2 *S1::fn_00519f10(int p1)
{
    if (p1 != -1) {
        ((class CGraphicalObject *)this)->ChangeDirection(p1);
    } else {
        p1 = this->f70;
    }
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->GetByteProperty(0x41, 0)) {
        ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f160->f28->vf13());
        ((class CGraphicalObject *)this)->ChangeLoop(p1);
        ((class CGraphicalObject *)this)->ChangeCel(this->f160->f28->vf17(p1) - 1);
        return this->f160->f28;
    }
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->GetByteProperty(0x32, 0)) {
        if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->GetByteProperty(0x2b, 0)) {
            goto L00519ff9;
        }
        ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f160->f1c->vf13());
        ((class CGraphicalObject *)this)->ChangeLoop(p1);
        ((class CGraphicalObject *)this)->ChangeCel(this->f160->f1c->vf17(p1) - 1);
        return this->f160->f1c;
    }
L00519ff9:
    ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f160->f0->vf13());
    ((class CGraphicalObject *)this)->ChangeLoop(p1);
    ((class CGraphicalObject *)this)->ChangeCel(this->f160->f0->vf17(p1) - 1);
    return this->f160->f0;
}
