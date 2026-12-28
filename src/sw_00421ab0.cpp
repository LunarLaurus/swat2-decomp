// 0x00421ab0 OPEN flags=/O2 /GX size=179
// OPEN: DIFFERENT size differs: the object's function "?fn_00421ab0@S1@@QAEHXZ" is 128 bytes, declared 179; DISTANCE order=21 size=51 slots=0 regs_local=2 regs_eval=0 bytes=91
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: void AlwaysInLOS(int); class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00421ab0(void); int fn_0043edd0(void); };
struct S2 { int fn_0051ad80(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); int fn_00524ea0(int); };
extern int g_00541d9c;
extern int g_00543b20;
extern int g_00543b28;
extern S2 *g_005d313c;

int S1::fn_00421ab0(void)
{
    int v0;
    int v1;

    this->f0 = (int)&g_00543b28;
    this->f4 = (int)&g_00543b20;
    v0 = this->f20;
    if (v0) {
        g_005d313c->fn_0051ad80(v0);
    }
    this->f8->fn_00524ea0(0);
    v1 = (int)((class CGraphicalObject *)this->f8)->GetProperties();
    ((class CDataObject *)v1)->SetProperty(0x1b, (unsigned char)0);
    ((class CDataObject *)v1)->SetProperty(0x2d, (unsigned char)0);
    ((class CDataObject *)v1)->SetProperty(0x33, (unsigned char)1);
    ((class CGraphicalObject *)this->f8)->AlwaysInLOS(0);
    this->f8->vf33(-1);
    return this->fn_0043edd0();
}
