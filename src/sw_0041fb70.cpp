// 0x0041fb70 OPEN flags=/O2 size=49
// OPEN: DIFFERENT byte 18 (address 0x0041fb82) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=6
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; int unk8; S2 *fc; char fn_0041fb70(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); };

char S1::fn_0041fb70(void)
{
    S2 *v0;
    unsigned char v1;

    v0 = this->fc;
    if (v0) {
        v0->vf7();
    }
    v1 = (int)((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->GetByteProperty(0x52, 0);
    if (v1 != 0) {
        return v1;
    }
    v1 = (char)this->vf9();
    return v1;
}
