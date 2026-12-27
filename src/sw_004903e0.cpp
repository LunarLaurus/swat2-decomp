// 0x004903e0 OPEN flags=/O2 size=89
// OPEN: DIFFERENT byte 3 (address 0x004903e3) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=0 bytes=9
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeLoop(int); class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S3 *f4; int unk8; int unkc; int unk10; int f14; S2 *f18; int fn_004903e0(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { int unk0[35]; int f8c; int fn_0048f5d0(void); };

int S1::fn_004903e0(void)
{
    S2 *v0;
    int v1;

    ((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->SetProperty(1, (unsigned char)0);
    v0 = this->f18;
    this->f14 = 0xff;
    v1 = v0->f1c;
    if (v1) {
        this->f4->f8c = v1;
    }
    this->f4->fn_0048f5d0();
    ((class CGraphicalObject *)this->f4)->ChangeLoop(3);
    ((class CGraphicalObject *)this->f4)->ChangeCel(0);
    return this->vf9();
}
