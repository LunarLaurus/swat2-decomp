// 0x004903e0 MATCH flags=/O2 size=89
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeLoop(int); class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S2 *f4; int unk8; int unkc; int unk10; int f14; S3 *f18; void fn_004903e0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[35]; int f8c; int fn_0048f5d0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };

void S1::fn_004903e0(void)
{
    int v0;

    v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    ((class CDataObject *)v0)->SetProperty(1, 0);
    this->f14 = 0xff;
    if (this->f18->f1c) {
        this->f4->f8c = this->f18->f1c;
    }
    this->f4->fn_0048f5d0();
    ((class CGraphicalObject *)this->f4)->ChangeLoop(3);
    ((class CGraphicalObject *)this->f4)->ChangeCel(0);
    this->vf9();
}
