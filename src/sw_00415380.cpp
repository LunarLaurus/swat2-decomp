// 0x00415380 OPEN flags=/O2 size=202
// OPEN: DIFFERENT size differs: the object's function "?fn_00415380@S1@@QAEXXZ" is 144 bytes, declared 202; DISTANCE order=35 size=58 slots=0 regs_local=1 regs_eval=0 bytes=119
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S5 *f4; int unk8; S4 *fc; int unk10; int unk14; S2 *f18; void fn_00415380(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; unsigned int f24; };
struct S3 { };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[35]; unsigned int f8c; };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
struct fn_00415ae0 : fn_00404670 { fn_00415ae0(S5 *); char pad[0x20]; };

void S1::fn_00415380(void)
{
    int v3;
    S4 *v2;
    int v0;
    int v1;

    v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    v1 &= 0xff;
    v3 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0);
    if (v3 && ((v3 = (int)(v3 - this->f18->f24)) < 0)) {
        ((class CDataObject *)v0)->SetProperty(1, (unsigned char)0);
        this->fc = v2 = (S4 *)new fn_00415ae0(this->f4);
        v2->vf5();
        this->f4->f8c = this->f18->f1c;
        return;
    }
    ((class CDataObject *)v0)->SetProperty(1, (unsigned char)v3);
    this->vf9();
}
