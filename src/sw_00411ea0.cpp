// 0x00411ea0 MATCH flags=/O2 /GX size=109
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; S3 *fc; int fn_00411ea0(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00411f10, 0x24 bytes, members and their offsets unknown
struct fn_00411f10 : fn_00404670 { fn_00411f10(int); char pad[0x24]; };

int S1::fn_00411ea0(void)
{
    S3 *v1;

    (int)((class CGraphicalObject *)this->f4)->GetProperties();
    v1 = (S3 *)new fn_00411f10(this->f4);
    this->fc = v1;
    return v1->vf5();
}
