// 0x00490440 MATCH flags=/O2 size=60
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: void Dispose(void); class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int unk8; S2 *fc; void fn_00490440(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };

void S1::fn_00490440(void)
{
    int v1;

    if (this->fc) {
        this->fc->vf1(1);
        this->fc = 0;
    }
    if (((class CDataObject *)(v1 = (int)((class CGraphicalObject *)this->f4)->GetProperties()))->GetByteProperty(2, 0) == 0) {
        ((class CGraphicalObject *)this->f4)->Dispose();
    }
}
