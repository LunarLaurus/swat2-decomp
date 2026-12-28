// 0x0041fb70 MATCH flags=/O2 size=49
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; int unk8; S2 *fc; void fn_0041fb70(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); };

void S1::fn_0041fb70(void)
{
    int v0;

    if (this->fc) {
        this->fc->vf7();
    }
    if (((class CDataObject *)(v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties()))->GetByteProperty(0x52, 0) == 0) {
        this->vf9();
    }
}
