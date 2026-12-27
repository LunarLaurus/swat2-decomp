// 0x00412660 MATCH flags=/O2 /GX size=169
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; S5 *f4; int unk8; S3 *fc; int unk10; int unk14; S6 *f18; void fn_00412660(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int fn_00508650(S5 *); };
struct S5 { int unk0[87]; short unk15c; unsigned char f15e; };
struct S6 { int unk0; int unk4; int unk8; int fc; int f10; int unk14; int unk18; int unk1c; int f20; };
extern S4 *g_005d2fa0;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00412710, 0x30 bytes, members and their offsets unknown
struct fn_00412710 : fn_00404670 { fn_00412710(S5 *, int, int, int); char pad[0x30]; };

void S1::fn_00412660(void)
{
    S3 *v1;

L00412660:
    v1 = (S3 *)new fn_00412710(this->f4, this->f18->f20, this->f18->fc, this->f18->f10);
L004126b1:
    this->fc = v1;
    v1->vf5();
    if (!g_005d2fa0->fn_00508650(this->f4)) {
        goto L004126f9;
    }
L004126d6:
    if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->GetByteProperty(0x1a, 0)) {
        goto L004126f9;
    }
L004126ef:
    this->f4->f15e = 1;
L004126f9:
    return;
}
