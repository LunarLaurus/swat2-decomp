// 0x00415380 OPEN flags=/O2 /GX size=202
// OPEN: DIFFERENT size differs: the object's function "?fn_00415380@S1@@QAEXXZ" is 208 bytes, declared 202 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=38 size=6 slots=0 regs_local=0 regs_eval=5 bytes=123
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S5 *f4; int unk8; S4 *fc; int unk10; int unk14; S2 *f18; void fn_00415380(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int f24; };
struct S3 { };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int unk0[35]; int f8c; };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00415ae0, 0x20 bytes, members and their offsets unknown
struct fn_00415ae0 : fn_00404670 { fn_00415ae0(S5 *); char pad[0x20]; };

void S1::fn_00415380(void)
{
    int v0;
    int v1;
    int v2;
    S2 *v3;
    S4 *v6;

    v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    v1 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0);
    v2 = v1 & 0xff;
    if (!v2) {
        goto L00415427;
    }
    v3 = this->f18;
    v2 = v2 - v3->f24;
    if (v2 >= 0) {
        goto L00415427;
    }
    ((class CDataObject *)v0)->SetProperty(1, (unsigned char)0);
    this->f4->f8c = this->f18->f1c;
    v6 = (S4 *)new fn_00415ae0(this->f4);
    this->fc = v6;
    v6->vf5();
    return;
L00415427:
    ((class CDataObject *)v0)->SetProperty(1, (unsigned char)v2);
    this->vf9();
}
