// 0x0043de80 OPEN flags=/O2 /GX size=132
// OPEN: DIFFERENT byte 25 (address 0x0043de99) differs; DISTANCE order=10 size=0 slots=0 regs_local=0 regs_eval=0 bytes=9
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; S4 *f18; int fn_0043de80(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0[9]; int f24; };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0043df10, 0x24 bytes, members and their offsets unknown
struct fn_0043df10 : fn_00404670 { fn_0043df10(int, int, int); char pad[0x24]; };

int S1::fn_0043de80(void)
{
    S3 *v1;

L0043de80:
    ((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->SetProperty(0x37, (unsigned char)1);
    v1 = (S3 *)new fn_0043df10(this->f4, (int)this->f18 + 0xc, this->f18->f24);
L0043dee2:
    this->fc = v1;
    return v1->vf5();
}
