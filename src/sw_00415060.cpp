// 0x00415060 OPEN flags=/O2 /GX size=160
// OPEN: DIFFERENT byte 33 (address 0x00415081) differs; DISTANCE order=14 size=0 slots=0 regs_local=0 regs_eval=0 bytes=19
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; S2 *f4; int unk8; S4 *fc; int unk10; int unk14; S5 *f18; void fn_00415060(void); };
struct S2 { S2 *fn_00525000(void); };
struct S3 { };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00541d94;
extern int g_00541d9c;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_004158b0, 0x2c bytes, members and their offsets unknown
struct fn_004158b0 : fn_00404670 { fn_004158b0(S2 *, int); char pad[0x2c]; };

void S1::fn_00415060(void)
{
    S2 *v0;
    S4 *v2;

    ((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->SetProperty(0x28, (unsigned char)1);
    v0 = this->f4->fn_00525000();
    if (v0) {
        ((class CDataObject *)(int)((class CGraphicalObject *)v0)->GetProperties())->SetProperty(0x28, (unsigned char)1);
    }
    v2 = (S4 *)new fn_004158b0(this->f4, this->f18->f1c);
    this->fc = v2;
    v2->vf5();
}
