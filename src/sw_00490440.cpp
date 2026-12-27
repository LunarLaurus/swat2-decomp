// 0x00490440 OPEN flags=/O2 size=60
// OPEN: DIFFERENT byte 27 (address 0x0049045b) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=6
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: void Dispose(void); class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; S2 *fc; void fn_00490440(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };

void S1::fn_00490440(void)
{
    if (this->fc) {
        this->fc->vf1(1);
        this->fc = 0;
    }
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->GetByteProperty(2, 0) == 0) {
        ((class CGraphicalObject *)this->f4)->Dispose();
    }
}
