// 0x0042c2b0 OPEN flags=/O2 /GX size=198
// OPEN: DIFFERENT byte 97 (address 0x0042c311) differs; DISTANCE order=8 size=0 slots=0 regs_local=0 regs_eval=0 bytes=5
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S2 *f8; S4 *fc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int fn_0042c2b0(void); };
struct S2 { S2 *fn_00525000(void); };
struct S3 { };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
extern int g_00541d94;
extern int g_00541d9c;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0042c380, 0x30 bytes, members and their offsets unknown
struct fn_0042c380 : fn_00404670 { fn_0042c380(S1 *, int, int, int, int); char pad[0x30]; };

int S1::fn_0042c2b0(void)
{
    S2 *v0;
    int v1;
    unsigned char v2;
    S1 *v3;
    S4 *v5;

    v0 = this->f8;
    if (!v0->fn_00525000()) {
        v3 = this;
        goto L0042c30e;
    }
    v1 = (int)((class CGraphicalObject *)v0->fn_00525000())->GetProperties();
    v2 = (int)((class CDataObject *)v1)->GetByteProperty(0x19, 0);
    ((class CDataObject *)v1)->SetProperty(0x19, (unsigned char)v2);
    v3 = (S1 *)(int)v2;
L0042c30e:
    ((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->SetProperty(0x37, (unsigned char)1);
    v5 = (S4 *)new fn_0042c380(this, this->f1c, this->f20, this->f24, this->f28);
    this->fc = v5;
    return v5->vf5();
}
