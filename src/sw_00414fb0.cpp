// 0x00414fb0 OPEN flags=/O2 /GX size=170
// OPEN: DIFFERENT size differs: the object's function "?fn_00414fb0@S1@@QAEXXZ" is 160 bytes, declared 170; DISTANCE order=14 size=10 slots=0 regs_local=0 regs_eval=1 bytes=75
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; S5 *f18; void fn_00414fb0(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0[87]; int f15c; int fn_005085d0(int); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern S4 *g_005d2fa0;
int __stdcall fn_0050cfa0(int, int, int);
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00415640, 0x20 bytes, members and their offsets unknown
struct fn_00415640 : fn_00404670 { fn_00415640(int); char pad[0x20]; };

void S1::fn_00414fb0(void)
{
    S3 *v1;

L00414fb0:
    g_005d2fa0->fn_005085d0(this->f4);
    if ((unsigned char)(int)((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->GetByteProperty(0, 0) > 7) {
        goto L0041500f;
    }
L00414ff1:
    fn_0050cfa0(this->f4, this->f18->f1c, 0x33);
L0041500f:
    v1 = (S3 *)new fn_00415640(this->f4);
L00415038:
    this->fc = v1;
    v1->vf5();
    return;
}
