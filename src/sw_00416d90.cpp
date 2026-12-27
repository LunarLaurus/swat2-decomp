// 0x00416d90 OPEN flags=/O2 /GX size=201
// OPEN: DIFFERENT size differs: the object's function "?fn_00416d90@S1@@QAEXXZ" is 208 bytes, declared 201 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=39 size=7 slots=0 regs_local=0 regs_eval=1 bytes=110
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; int unk8; S3 *fc; int unk10; int unk14; S4 *f18; int f1c; void fn_00416d90(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00415ae0, 0x20 bytes, members and their offsets unknown
struct fn_00415ae0 : fn_00404670 { fn_00415ae0(int); char pad[0x20]; };

void S1::fn_00416d90(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S3 *v7;

    v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    this->f1c = this->f18->f20;
    if (this->f1c) {
        v1 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0);
        v2 = v1 & 0xff;
        if (!v2) {
        } else {
            v3 = this->f1c;
            v4 = v3 >> 1;
            v2 = v2 - v4;
            if (v2 >= 0) {
            } else {
                ((class CDataObject *)v0)->SetProperty(1, (unsigned char)0);
                v7 = (S3 *)new fn_00415ae0(this->f4);
                this->fc = v7;
                v7->vf5();
                return;
            }
        }
        ((class CDataObject *)v0)->SetProperty(1, (unsigned char)v2);
    }
    this->vf9();
}
