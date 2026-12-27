// 0x0041a430 MATCH flags=/O2 size=61
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S2 *f8; S2 *fn_0041a430(void); };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; };
struct S3 { int unk0[87]; S4 *f15c; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(int); };
extern S3 *g_005d2fa0;

S2 *S1::fn_0041a430(void)
{
    int v0;
    S2 *v1;

    v0 = (int)((class CGraphicalObject *)this->f8->f8)->GetProperties();
    g_005d2fa0->f15c->vf20(v0);
    ((class CDataObject *)v0)->SetProperty(0x45, (unsigned char)1);
    v1 = this->f8;
    v1->f14 = 1;
    return v1;
}
