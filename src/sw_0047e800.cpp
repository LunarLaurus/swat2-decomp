// 0x0047e800 MATCH flags=/O2 size=42
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: void Dispose(void); class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; void fn_0047e800(void); };

void S1::fn_0047e800(void)
{
    int v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();

    ((class CDataObject *)v0)->SetProperty(1, 0);
    ((class CGraphicalObject *)this->f4)->Dispose();
    this->vf9();
}
