// 0x0043e3b0 MATCH flags=/O2 /GX size=126
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int f14; S4 *f18; void fn_0043e3b0(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0043e430, 0x28 bytes, members and their offsets unknown
struct fn_0043e430 : fn_00404670 { fn_0043e430(int, int); char pad[0x28]; };

void S1::fn_0043e3b0(void)
{
    S3 *v1;

L0043e3b0:
    (int)((class CGraphicalObject *)this->f4)->GetProperties();
    this->f14 = this->f18->f8 - 1;
    v1 = (S3 *)new fn_0043e430(this->f4, this->f18->f24);
L0043e40c:
    this->fc = v1;
    v1->vf5();
    return;
}
