// 0x0051a1e0 MATCH flags=/O2 size=118
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeRes(const char *); class CDataObject * GetProperties(void); };
struct S1 { int unk0[84]; int f150; int f154; int unk158; int unk15c; S5 *f160; S2 *fn_0051a1e0(S3 *, S4 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(void); };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S2 *f34; };
int fn_00401020(int, int, int);

S2 *S1::fn_0051a1e0(S3 *p1, S4 *p2)
{
    p1->f0 = this->f154;
    p2->f0 = this->f150;
    if (fn_00401020((int)((class CGraphicalObject *)this)->GetProperties(), 0x23, 0)) {
        ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f160->f34->vf13());
        return this->f160->f34;
    }
    ((class CGraphicalObject *)this)->ChangeRes((const char *)this->f160->f14->vf13());
    return this->f160->f14;
}
