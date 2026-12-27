// 0x0047e800 OPEN flags=/O2 size=42
// OPEN: DIFFERENT byte 3 (address 0x0047e803) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=0 bytes=9
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: void Dispose(void); class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; int fn_0047e800(void); };

int S1::fn_0047e800(void)
{
    ((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->SetProperty(1, (unsigned char)0);
    ((class CGraphicalObject *)this->f4)->Dispose();
    return this->vf9();
}
